
/* ==== FUN_00427a50 @ 00427a50 ==== 
 * signature: undefined FUN_00427a50(void)
 * body: 00427a50-00427abf
 */

void __thiscall FUN_00427a50(int param_1,int param_2)

{
  int iVar1;
  
  *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xffcbffff | 0x80000;
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x74) = iVar1;
  *(undefined4 *)(param_2 + 0x78) = 0;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x78) = param_2;
  }
  *(int *)(param_1 + 0x14) = param_2;
  iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 0x24);
  *(int *)(param_2 + 0x20) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_2 + 0x18;
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(int *)(*(int *)(param_2 + 0x28) + 0x24) = param_2 + 0x18;
  iVar1 = *(int *)(*(int *)(param_2 + 0x44) + 0x24);
  *(int *)(param_2 + 0x3c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_2 + 0x34;
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(int *)(*(int *)(param_2 + 0x44) + 0x24) = param_2 + 0x34;
  return;
}


