#ifndef _BSD_KERNEL_H_
#define	_BSD_KERNEL_H_

/*
 * Bus address and size types
 */
typedef uintptr_t bus_addr_t;
typedef uintptr_t bus_size_t;

struct bus_dma_tag {
	bus_dma_tag_t     parent;
	bus_size_t	alignment;
	bus_size_t	boundary;
	bus_addr_t	lowaddr;
	bus_addr_t	highaddr;
	bus_dma_filter_t *filter;
	void	     *filterarg;
	bus_size_t	maxsize;
	int	       nsegments;
	bus_size_t	maxsegsz;
	int	       flags;
	int	       ref_count;
	int	       map_count;
	bus_dma_lock_t	 *lockfunc;
	void		 *lockfuncarg;
};

struct bus_dmamap {
	void *buffer_begin;
	bus_size_t buffer_size;
	int flags;
/* OK to flush / invalidate the complete cache line */
#define DMAMAP_CACHE_ALIGNED	(1 << 0)
};

int
bus_dmamap_load_buffer(bus_dma_tag_t dmat, bus_dma_segment_t segs[],
    void *buf, bus_size_t buflen, struct thread *td, int flags,
    vm_offset_t *lastaddrp, int *segp, int first);

#endif					/* _BSD_KERNEL_H_ */