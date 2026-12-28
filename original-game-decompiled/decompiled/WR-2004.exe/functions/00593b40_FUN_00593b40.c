
/* ==== FUN_00593b40 @ 00593b40 ==== 
 * signature: undefined FUN_00593b40(void)
 * body: 00593b40-00593b67
 */

byte __thiscall FUN_00593b40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00589070(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return (~*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 1;
}


