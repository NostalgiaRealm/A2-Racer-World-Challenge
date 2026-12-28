
/* ==== FUN_004a6890 @ 004a6890 ==== 
 * signature: undefined FUN_004a6890(void)
 * body: 004a6890-004a6996
 */

void __thiscall FUN_004a6890(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  
  FUN_00477bd0(s_Sound_0062bab4);
  uVar3 = FUN_00478b20(&DAT_00634e94,0);
  *(undefined1 *)(param_1 + 8) = uVar3;
  uVar3 = FUN_00478b20(s_debug_00634a1c,0);
  *(undefined1 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_00478b20(&DAT_00634e90,1);
  *(undefined1 *)(param_1 + 10) = uVar3;
  uVar4 = FUN_00478850(&param_2,s_SoundType_00634e84,&DAT_00654ebc);
  FUN_00475eb0(uVar4);
  FUN_00475e70();
  uVar3 = FUN_00478b20(s_FrameCalled_00634e78,1);
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  if (*(char *)(param_1 + 8) != '\0') {
    uVar4 = extraout_ECX;
    FUN_004af780(0);
    uVar7 = (uint)*(byte *)(param_1 + 10);
    uVar5 = FUN_004a6880(uVar7,uVar4);
    puVar8 = &param_2;
    FUN_0040f290(puVar8,uVar5);
    piVar6 = (int *)FUN_004ad5a0(puVar8,uVar5,uVar7,uVar4);
    if (*piVar6 != 0) {
      piVar1 = (int *)(*piVar6 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar8 = *(undefined4 **)(param_1 + 0x10);
    if (puVar8 != (undefined4 *)0x0) {
      piVar1 = puVar8 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar8[1] = 0xffffffff;
        (**(code **)*puVar8)(1);
      }
    }
    *(int *)(param_1 + 0x10) = *piVar6;
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[1];
      param_2[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        param_2[1] = -1;
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


