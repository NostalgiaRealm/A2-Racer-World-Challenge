
/* ==== __math_exit @ 0055c3bb ==== 
 * signature: undefined __math_exit(void)
 * body: 0055c3bb-0055c3e4
 * note: Library Function - Single Match  __math_exit  Library: Visual Studio
 */

/* Library Function - Single Match
    __math_exit
   
   Library: Visual Studio */

void __math_exit(void)

{
  ushort in_FPUStatusWord;
  ushort unaff_retaddr;
  
  if (((unaff_retaddr != 0x27f) && ((unaff_retaddr & 0x20) != 0)) &&
     ((in_FPUStatusWord & 0x20) != 0)) {
    __startOneArgErrorHandling();
    return;
  }
  return;
}


