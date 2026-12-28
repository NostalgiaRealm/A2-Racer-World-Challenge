
/* ==== FUN_0047feb0 @ 0047feb0 ==== 
 * signature: undefined FUN_0047feb0(void)
 * body: 0047feb0-0047fef5
 */

undefined4 __thiscall FUN_0047feb0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1b4) + 0xc) + 8);
  if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x14) & 1) != 0)) &&
     ((*(char *)(param_1 + 0x540) == '\0' || ((*(ushort *)(iVar1 + 0x14) & 0x2000) == 0)))) {
    FUN_005652a0(param_2,iVar1);
    return 1;
  }
  return 0;
}


