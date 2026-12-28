
/* ==== FUN_00515150 @ 00515150 ==== 
 * signature: undefined FUN_00515150(void)
 * body: 00515150-00515232
 */

int __thiscall FUN_00515150(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uVar4 = 0;
  iVar2 = param_1;
  FUN_0050fda0(&param_2);
  FUN_00514f10(iVar2,uVar4);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  piVar1 = (int *)FUN_0048b9d0(local_4,param_2);
  FUN_004774b0(local_8,s__s__d_00642528,*piVar1 + 6,uVar4);
  FUN_004780a0();
  iVar2 = FUN_004a6d40(local_8);
  FUN_004a07e0(param_2,*(undefined4 *)(iVar2 + 0x30));
  FUN_0056bf90(0,1);
  FUN_004a0f70(param_2);
  iVar3 = FUN_0058f9a0(&DAT_00663e70);
  if (iVar3 != 0) {
    *(ushort *)(iVar3 + 8) = *(ushort *)(iVar3 + 8) & 0xfffc | 0xc;
  }
  FUN_004780a0();
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return iVar2;
}


