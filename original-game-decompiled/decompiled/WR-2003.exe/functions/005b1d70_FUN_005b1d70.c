
/* ==== FUN_005b1d70 @ 005b1d70 ==== 
 * signature: undefined FUN_005b1d70(void)
 * body: 005b1d70-005b1de5
 */

void __thiscall FUN_005b1d70(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *unaff_retaddr;
  undefined1 auStack_c [4];
  int *piStack_8;
  int *piStack_4;
  
  iVar1 = *(int *)(param_1[0x3b] + 0x1c);
  piVar2 = (int *)(**(code **)(*param_1 + 0xb0))();
  (**(code **)(*piVar2 + 0x40))(param_2);
  *piStack_8 = iVar1 + ((uint)auStack_c & 0xffff) * 0xc;
  *piStack_4 = iVar1 + ((uint)&piStack_8 & 0xffff) * 0xc;
  *unaff_retaddr = iVar1 + ((uint)&piStack_4 & 0xffff) * 0xc;
  return;
}


