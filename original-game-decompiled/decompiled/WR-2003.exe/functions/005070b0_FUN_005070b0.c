
/* ==== FUN_005070b0 @ 005070b0 ==== 
 * signature: undefined FUN_005070b0(void)
 * body: 005070b0-005071f4
 */

void __thiscall FUN_005070b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_4;
  
  FUN_004af9f0();
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004afe20(2,0x800000,*(char *)(param_1 + 4) == '\0');
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  _AIL_set_DirectSound_HWND_8(*(undefined4 *)(DAT_00665798 + 0x6c),param_3);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  FUN_004b01f0(uStack_4);
  FUN_00479ef0(s_SndGroupVolumes_006493b8);
  FUN_00479ef0(s_SndGroupPitch_006493a8);
  iVar3 = 0;
  do {
    piVar1 = (int *)FUN_005072a0(&stack0x00000000,iVar3);
    fVar4 = (float10)FUN_0047b000(*piVar1 + 6,0x3f800000);
    FUN_004780a0();
    piVar1 = (int *)FUN_005072a0(&stack0xfffffff0,iVar3);
    FUN_0047b000(*piVar1 + 6,0x3f800000);
    FUN_004780a0();
    FUN_005073a0(iVar3,(float)fVar4);
    FUN_00507440(iVar3,(float)fVar4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  pcVar6 = s_VMSHdrLoadMode_00649398;
  pcVar5 = s_General_0063a020;
  FUN_004825b0(s_General_0063a020,s_VMSHdrLoadMode_00649398,uVar2);
  FUN_00481f60();
  FUN_00479ef0(pcVar5);
  uVar2 = FUN_0047b190(pcVar6,uVar2);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}


