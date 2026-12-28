
/* ==== FUN_00471510 @ 00471510 ==== 
 * signature: undefined FUN_00471510(void)
 * body: 00471510-0047153e
 */

int __thiscall FUN_00471510(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  uVar2 = (uint)*(byte *)(*param_2 + 6 + param_3);
  iVar3 = iVar1 + 0xc + uVar2 * 0x14;
  if (*(char *)(iVar1 + 0x1d + uVar2 * 0x14) == '\0') {
    iVar3 = iVar1 + 0x28c;
  }
  return iVar3;
}


