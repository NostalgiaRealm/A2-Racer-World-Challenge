
/* ==== FUN_00505950 @ 00505950 ==== 
 * signature: undefined FUN_00505950(void)
 * body: 00505950-0050596c
 */

undefined4 FUN_00505950(void)

{
  if ((short)DAT_00665d0c == 0) {
    return 0;
  }
  return *(undefined4 *)(DAT_00665d08 + -4 + (DAT_00665d0c & 0xffff) * 4);
}


