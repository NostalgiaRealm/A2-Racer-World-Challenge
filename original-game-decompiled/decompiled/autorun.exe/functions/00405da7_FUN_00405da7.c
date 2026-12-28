
/* ==== FUN_00405da7 @ 00405da7 ==== 
 * signature: int __register FUN_00405da7(int param_1, undefined4 param_2, byte param_3)
 * body: 00405da7-00405dc2
 */

int FUN_00405da7(int param_1,undefined4 param_2,byte param_3)

{
  if ((char)param_3 < ' ') {
    return param_1 << (param_3 & 0x1f);
  }
  if ('?' < (char)param_3) {
    return 0;
  }
  return 0;
}


