
/* ==== FUN_00517330 @ 00517330 ==== 
 * signature: undefined FUN_00517330(void)
 * body: 00517330-005173f9
 */

int __thiscall FUN_00517330(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f20();
  uVar2 = FUN_004774b0(local_4,s_Animation_d_0064235c,*(undefined4 *)(param_1 + 0xc));
  FUN_004780e0(uVar2);
  FUN_004780a0();
  iVar3 = FUN_00423d90(0x88);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00517400(local_8,param_1);
  }
  FUN_004a07e0(param_2,*(undefined4 *)(iVar3 + 0x30));
  FUN_0056bf90(0,1);
  if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x6c);
  }
  FUN_004a0f70(uVar2);
  FUN_004780a0();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return iVar3;
}


