
/* ==== FUN_004edac0 @ 004edac0 ==== 
 * signature: undefined FUN_004edac0(void)
 * body: 004edac0-004edc15
 */

void __fastcall FUN_004edac0(int param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  int iStack00000004;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475d20(s_SPHERE_006397a0);
  piVar1 = (int *)FUN_004787b0(local_4,s_LaunchShape_00639828,local_8);
  iStack00000004 = 0;
  do {
    FUN_00475d20(s_SPHERE_006397a0);
    iVar2 = __strcmpi((char *)(*piVar1 + 6),(char *)(local_c + 6));
    FUN_00475e70();
    if (iVar2 == 0) goto LAB_004edb49;
    iStack00000004 = iStack00000004 + 1;
  } while (iStack00000004 < 1);
  iStack00000004 = 0;
LAB_004edb49:
  *(int *)(param_1 + 8) = iStack00000004;
  FUN_00475e70();
  FUN_00475e70();
  fVar3 = (float10)FUN_004785c0(s_LaunchAngleFromZMin_00639814,*(float *)(param_1 + 0xc) * 57.295776
                               );
  *(float *)(param_1 + 0xc) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_004785c0(s_LaunchAngleFromZMax_00639800,
                                *(float *)(param_1 + 0x10) * 57.295776);
  *(float *)(param_1 + 0x10) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_004785c0(s_LaunchAngleFromYMin_006397ec,
                                *(float *)(param_1 + 0x14) * 57.295776);
  *(float *)(param_1 + 0x14) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_004785c0(s_LaunchAngleFromYMax_006397d8,
                                *(float *)(param_1 + 0x18) * 57.295776);
  *(float *)(param_1 + 0x18) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_004785c0(s_LaunchShapeRadiusMin_006397c0,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar3;
  fVar3 = (float10)FUN_004785c0(s_LaunchShapeRadiusMax_006397a8,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar3;
  return;
}


