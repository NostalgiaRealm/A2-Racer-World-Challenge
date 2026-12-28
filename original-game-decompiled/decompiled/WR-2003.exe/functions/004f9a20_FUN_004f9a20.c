
/* ==== FUN_004f9a20 @ 004f9a20 ==== 
 * signature: undefined FUN_004f9a20(void)
 * body: 004f9a20-004f9c2f
 */

int * __thiscall
FUN_004f9a20(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  uVar7 = param_3;
  iVar3 = FUN_004797f0(s_Effect_00646a64);
  if (iVar3 != 0) {
    cVar2 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar2 != '\0') {
      FUN_004a1070();
    }
  }
  iVar3 = FUN_004797f0(s_Physics_0063af00);
  if (iVar3 != 0) {
    iVar4 = FUN_0047b310(s_IsDrivable_006421b8);
    if (iVar4 == 0) {
      FUN_0047a670(s_IsDrivable_006421b8,&DAT_0063f830);
    }
  }
  uVar6 = param_4;
  uVar8 = uVar7;
  uVar9 = param_4;
  uVar10 = param_5;
  FUN_0050fda0(&param_2);
  piVar5 = (int *)FUN_004a7020(uVar6,uVar8,uVar9,uVar10);
  if (piVar5 != (int *)0x0) {
    puVar11 = param_2;
    uVar6 = FUN_00479ef0(s_EffectEvents_00646e14);
    FUN_004f0c80(piVar5 + 0x28,uVar6,puVar11);
    FUN_004e9ca0(param_2,0);
    cVar2 = *(char *)(param_1 + 0x48);
    param_3 = *(int *)(param_1 + 0x4c);
    param_5 = (int *)CONCAT31(param_5._1_3_,cVar2);
    if (iVar3 != 0) {
      cVar2 = FUN_0047a860(s_AllowAggressiveRemoval_00647a44,param_5);
      param_3 = FUN_0047a9c0(s_MaxCollisionsWithVehicles_00648500,param_3);
    }
    *(code **)(piVar5[0x27] + 4) = FUN_004f9ca0;
    param_5 = piVar5 + 0x3a;
    FUN_0041b740(param_2);
    *(char *)(piVar5 + 0x31) = cVar2;
    FUN_004f1560(uVar7);
    if (*(char *)((int)piVar5 + 0xc1) != '\0') {
      FUN_004f1590(*param_5,0);
      FUN_0056c210();
    }
    if (cVar2 != '\0') {
      if (((uint)piVar5[2] >> 3 & 1) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = piVar5[0x1b];
      }
      FUN_004a26f0(iVar3,1);
    }
    uVar7 = (**(code **)(*piVar5 + 0x44))();
    FUN_004a0b50(uVar7);
    iVar3 = piVar5[0x27];
    uVar1 = (uint)((**(uint **)(*(int *)(iVar3 + 0x10) + 0x98) & 0xc) != 0);
    if ((-1 < param_3) && (uVar1 == 0)) {
      *(code **)(iVar3 + 8) = FUN_004f9fe0;
      piVar5[0x3b] = param_3;
    }
    uVar1 = *(uint *)(param_1 + 0x50 + uVar1 * 4);
    if (uVar1 != 0) {
      *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) | uVar1;
    }
    if (((param_2 != (undefined4 *)0x0) &&
        (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
    return piVar5;
  }
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return (int *)0x0;
}


