
/* ==== _malloc @ 005548c2 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 005548c2-005548d3
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0065820c);
  return pvVar1;
}


