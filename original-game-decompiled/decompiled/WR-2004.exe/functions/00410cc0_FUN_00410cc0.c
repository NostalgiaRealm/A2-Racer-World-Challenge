
/* ==== FUN_00410cc0 @ 00410cc0 ==== 
 * signature: undefined FUN_00410cc0(void)
 * body: 00410cc0-00410cd3
 */

int __fastcall FUN_00410cc0(int param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1c) != '\0')) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


