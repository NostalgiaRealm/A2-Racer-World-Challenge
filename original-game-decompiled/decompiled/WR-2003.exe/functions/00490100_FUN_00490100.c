
/* ==== FUN_00490100 @ 00490100 ==== 
 * signature: undefined FUN_00490100(void)
 * body: 00490100-0049027f
 */

void __thiscall FUN_00490100(int param_1,int param_2)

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
  pcVar5 = s_GlobalPhysicsOptionsPC_00640ac8;
  puVar6 = &local_18;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)pcVar5;
  *(char *)((int)puVar6 + 2) = pcVar5[2];
  FUN_00479ef0(&local_18);
  uVar1 = FUN_0047ae80(s_RayCastCars_00640abc,*(undefined1 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 4) = uVar1;
  fVar7 = (float10)FUN_0047b000(s_PhysicsFrameRate_00640aa8,*(undefined4 *)(param_1 + 8));
  *(float *)(param_1 + 8) = (float)fVar7;
  fVar7 = (float10)FUN_0047b000(s_InitializeSimulationTime_00640a8c,*(undefined4 *)(param_1 + 0x1c))
  ;
  *(float *)(param_1 + 0x1c) = (float)fVar7;
  FUN_004780e0(iVar3 + 0xc);
  puVar6 = &param_2;
  FUN_0047a670(s_Gravity_00640a78,s_0_0__9_81_00640a80);
  uVar2 = FUN_0047b470(puVar6);
  FUN_0047c060(uVar2);
  FUN_004780a0();
  iVar3 = FUN_0047c2a0(local_2c + 6,local_28);
  if (iVar3 == 3) {
    fVar7 = (float10)FUN_0047c080(local_2c + 6,local_28,0);
    *(float *)(param_1 + 0xc) = (float)fVar7;
    fVar7 = (float10)FUN_0047c080(local_2c + 6,local_28,1);
    *(float *)(param_1 + 0x10) = (float)fVar7;
    fVar7 = (float10)FUN_0047c080(local_2c + 6,local_28,2);
    *(float *)(param_1 + 0x14) = (float)fVar7;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0xc11cf5c3;
  }
  puVar6 = &param_2;
  FUN_0047a060(s_SimulateFixedTimeStep_00640a60,*(undefined1 *)(param_1 + 0x18));
  FUN_0047b470(puVar6);
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  FUN_004780a0();
  FUN_00478e90();
  FUN_004780a0();
  return;
}


