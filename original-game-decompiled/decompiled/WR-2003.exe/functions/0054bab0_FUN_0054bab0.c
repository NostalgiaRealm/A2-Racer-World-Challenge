
/* ==== FUN_0054bab0 @ 0054bab0 ==== 
 * signature: undefined FUN_0054bab0(void)
 * body: 0054bab0-0054bba5
 */

int __thiscall
FUN_0054bab0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *local_4;
  
  piVar3 = param_2;
  iVar1 = param_1[3];
  local_4 = param_1;
  piVar5 = (int *)FUN_0048b9d0(&local_4,param_2);
  FUN_004774b0(&param_2,s__s__d_00642528,*piVar5 + 6,iVar1);
  FUN_004780a0();
  iVar6 = FUN_004a6d40(&param_2);
  FUN_004a07e0(piVar3,1);
  local_4 = (int *)**(undefined4 **)(iVar6 + 0x88);
  uVar7 = (**(code **)(*param_1 + 0x30))();
  uVar4 = param_3;
  (*(code *)local_4[2])(iVar6,param_3,param_4,param_5,uVar7);
  FUN_0054c190(uVar4);
  iVar1 = piVar3[0x3d];
  iVar8 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(*piVar3 + 0xa4))(&local_4,iVar8);
      if (((local_4 != (int *)0x0) && (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)
          ) && (local_4 != (int *)0x0)) {
        (**(code **)*local_4)(1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
  FUN_004780a0();
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*piVar3)(1);
  }
  return iVar6;
}


