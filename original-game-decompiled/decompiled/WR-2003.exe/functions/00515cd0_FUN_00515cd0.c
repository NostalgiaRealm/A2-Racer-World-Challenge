
/* ==== FUN_00515cd0 @ 00515cd0 ==== 
 * signature: undefined FUN_00515cd0(void)
 * body: 00515cd0-00515e73
 */

int FUN_00515cd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  uVar11 = 0;
  pTVar10 = &CDaviGameObjectSPOSimWait::RTTI_Type_Descriptor;
  pTVar9 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar8 = 0;
  uVar2 = param_3;
  uVar5 = param_2;
  uVar6 = param_3;
  uVar7 = param_4;
  FUN_0050fda0(&param_1);
  uVar2 = FUN_004a7020(uVar2,uVar5,uVar6,uVar7);
  iVar3 = FUN_005587e1(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  if (iVar3 != 0) {
    FUN_00479ef0(s_SPOSimWait_0064a9f4);
    puVar12 = &param_4;
    FUN_0047a670(s_force_0064a93c,&DAT_00642da0);
    FUN_0047b470(puVar12);
    fVar4 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xa0) = (float)fVar4;
    FUN_004780a0();
    puVar12 = &param_4;
    FUN_0047a670(s_forcedelta_0064aa18,&DAT_00642da0);
    FUN_0047b470(puVar12);
    fVar4 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xa4) = (float)fVar4;
    FUN_004780a0();
    puVar12 = &param_4;
    FUN_0047a670(&DAT_0064aa10,&DAT_00642da0);
    FUN_0047b470(puVar12);
    fVar4 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xa8) = (float)fVar4;
    FUN_004780a0();
    puVar12 = &param_4;
    FUN_0047a670(&DAT_0064aa08,&DAT_00642da0);
    FUN_0047b470(puVar12);
    fVar4 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xac) = (float)fVar4;
    FUN_004780a0();
    puVar12 = &param_4;
    FUN_0047a670(&DAT_0064aa00,&DAT_00642da0);
    FUN_0047b470(puVar12);
    fVar4 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xb0) = (float)fVar4;
    FUN_004780a0();
    FUN_00432d90(1);
    FUN_00432ed0();
    FUN_004a09d0(1);
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


