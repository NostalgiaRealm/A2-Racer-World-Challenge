
/* ==== _malloc @ 0047ce00 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 0047ce00-0047ce04
 * thunk to: _malloc
 */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0065820c);
  return pvVar1;
}


