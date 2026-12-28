
/* ==== FUN_00402e90 @ 00402e90 ==== 
 * signature: undefined FUN_00402e90(void)
 * body: 00402e90-00402eb8
 */

void __thiscall FUN_00402e90(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x134);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x138);
  uVar2 = *(undefined4 *)(iVar1 + 0x13c);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  return;
}


