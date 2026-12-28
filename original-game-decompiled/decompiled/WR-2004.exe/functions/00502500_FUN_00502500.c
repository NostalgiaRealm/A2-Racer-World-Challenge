
/* ==== FUN_00502500 @ 00502500 ==== 
 * signature: undefined FUN_00502500(void)
 * body: 00502500-00502644
 */

void __thiscall FUN_00502500(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_4;
  
  FUN_004acff0();
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004ad300(2,0x800000,*(char *)(param_1 + 4) == '\0');
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  _AIL_set_DirectSound_HWND_8(*(undefined4 *)(DAT_0065724c + 0x6c),param_3);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  FUN_004ad690(uStack_4);
  FUN_00477bd0(s_SndGroupVolumes_0063af18);
  FUN_00477bd0(s_SndGroupPitch_0063af08);
  iVar3 = 0;
  do {
    piVar1 = (int *)FUN_005026f0(&stack0x00000000,iVar3);
    fVar4 = (float10)FUN_00478ca0(*piVar1 + 6,0x3f800000);
    FUN_00475e70();
    piVar1 = (int *)FUN_005026f0(&stack0xfffffff0,iVar3);
    FUN_00478ca0(*piVar1 + 6,0x3f800000);
    FUN_00475e70();
    FUN_005027f0(iVar3,(float)fVar4);
    FUN_00502890(iVar3,(float)fVar4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  pcVar6 = s_VMSHdrLoadMode_0063aef8;
  pcVar5 = s_General_0062bfa8;
  FUN_00480530(s_General_0062bfa8,s_VMSHdrLoadMode_0063aef8,uVar2);
  FUN_0047ff00();
  FUN_00477bd0(pcVar5);
  uVar2 = FUN_00478e30(pcVar6,uVar2);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}


