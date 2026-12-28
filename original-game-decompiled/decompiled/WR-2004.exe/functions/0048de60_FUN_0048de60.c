
/* ==== FUN_0048de60 @ 0048de60 ==== 
 * signature: undefined FUN_0048de60(void)
 * body: 0048de60-0048dfdf
 */

void __thiscall FUN_0048de60(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int local_2c;
  undefined4 local_28;
  undefined4 local_18;
  
  iVar3 = param_2;
  pcVar5 = s_GlobalPhysicsOptionsPC_006327b0;
  puVar6 = &local_18;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)pcVar5;
  *(char *)((int)puVar6 + 2) = pcVar5[2];
  FUN_00477bd0(&local_18);
  uVar1 = FUN_00478b20(s_RayCastCars_006327a4,*(undefined1 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 4) = uVar1;
  fVar7 = (float10)FUN_00478ca0(s_PhysicsFrameRate_00632790,*(undefined4 *)(param_1 + 8));
  *(float *)(param_1 + 8) = (float)fVar7;
  fVar7 = (float10)FUN_00478ca0(s_InitializeSimulationTime_00632774,*(undefined4 *)(param_1 + 0x1c))
  ;
  *(float *)(param_1 + 0x1c) = (float)fVar7;
  FUN_00475eb0(iVar3 + 0xc);
  puVar6 = &param_2;
  FUN_00478330(s_Gravity_00632760,s_0_0__9_81_00632768);
  uVar2 = FUN_00479110(puVar6);
  FUN_00479ef0(uVar2);
  FUN_00475e70();
  iVar3 = FUN_0047a140(local_2c + 6,local_28);
  if (iVar3 == 3) {
    fVar7 = (float10)FUN_00479f10(local_2c + 6,local_28,0);
    *(float *)(param_1 + 0xc) = (float)fVar7;
    fVar7 = (float10)FUN_00479f10(local_2c + 6,local_28,1);
    *(float *)(param_1 + 0x10) = (float)fVar7;
    fVar7 = (float10)FUN_00479f10(local_2c + 6,local_28,2);
    *(float *)(param_1 + 0x14) = (float)fVar7;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0xc11cf5c3;
  }
  puVar6 = &param_2;
  FUN_00477d30(s_SimulateFixedTimeStep_00632748,*(undefined1 *)(param_1 + 0x18));
  FUN_00479110(puVar6);
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  FUN_00475e70();
  FUN_00476b90();
  FUN_00475e70();
  return;
}


