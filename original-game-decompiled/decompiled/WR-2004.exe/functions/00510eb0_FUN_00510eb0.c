
/* ==== FUN_00510eb0 @ 00510eb0 ==== 
 * signature: undefined FUN_00510eb0(void)
 * body: 00510eb0-0051104f
 */

int FUN_00510eb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_004bf620(&param_1);
  uVar2 = FUN_004a4ad0(uVar2,uVar5,uVar6,uVar7);
  iVar3 = FUN_00552c91(uVar2,uVar8,pTVar9,pTVar10,uVar11);
  if (iVar3 != 0) {
    FUN_00477bd0(s_SPOSimWait_0063c4a4);
    puVar12 = &param_4;
    FUN_00478330(s_force_0063c3f4,&DAT_00634aa0);
    FUN_00479110(puVar12);
    fVar4 = (float10)FUN_00475470();
    *(float *)(iVar3 + 0xa0) = (float)fVar4;
    FUN_00475e70();
    puVar12 = &param_4;
    FUN_00478330(s_forcedelta_0063c4c8,&DAT_00634aa0);
    FUN_00479110(puVar12);
    fVar4 = (float10)FUN_00475470();
    *(float *)(iVar3 + 0xa4) = (float)fVar4;
    FUN_00475e70();
    puVar12 = &param_4;
    FUN_00478330(&DAT_0063c4c0,&DAT_00634aa0);
    FUN_00479110(puVar12);
    fVar4 = (float10)FUN_00475470();
    *(float *)(iVar3 + 0xa8) = (float)fVar4;
    FUN_00475e70();
    puVar12 = &param_4;
    FUN_00478330(&DAT_0063c4b8,&DAT_00634aa0);
    FUN_00479110(puVar12);
    fVar4 = (float10)FUN_00475470();
    *(float *)(iVar3 + 0xac) = (float)fVar4;
    FUN_00475e70();
    puVar12 = &param_4;
    FUN_00478330(&DAT_0063c4b0,&DAT_00634aa0);
    FUN_00479110(puVar12);
    fVar4 = (float10)FUN_00475470();
    *(float *)(iVar3 + 0xb0) = (float)fVar4;
    FUN_00475e70();
    FUN_00431fa0(1);
    FUN_004320d0();
    FUN_0049e6b0(1);
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


