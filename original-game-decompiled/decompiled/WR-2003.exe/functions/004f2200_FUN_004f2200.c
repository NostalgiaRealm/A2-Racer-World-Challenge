
/* ==== FUN_004f2200 @ 004f2200 ==== 
 * signature: undefined FUN_004f2200(void)
 * body: 004f2200-004f234a
 */

void __fastcall FUN_004f2200(int param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  int iStack00000004;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477f50(s_SPHERE_00647bf0);
  piVar1 = (int *)FUN_0047ab00(local_4,s_LaunchShape_00647c78,local_8);
  iStack00000004 = 0;
  do {
    FUN_00477f50(s_SPHERE_00647bf0);
    iVar2 = __strcmpi((char *)(*piVar1 + 6),(char *)(local_c + 6));
    FUN_004780a0();
    if (iVar2 == 0) goto LAB_004f227e;
    iStack00000004 = iStack00000004 + 1;
  } while (iStack00000004 < 1);
  iStack00000004 = 0;
LAB_004f227e:
  *(int *)(param_1 + 8) = iStack00000004;
  FUN_004780a0();
  FUN_004780a0();
  fVar3 = (float10)FUN_0047a910(s_LaunchAngleFromZMin_00647c64,*(float *)(param_1 + 0xc) * 57.295776
                               );
  *(float *)(param_1 + 0xc) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_0047a910(s_LaunchAngleFromZMax_00647c50,
                                *(float *)(param_1 + 0x10) * 57.295776);
  *(float *)(param_1 + 0x10) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_0047a910(s_LaunchAngleFromYMin_00647c3c,
                                *(float *)(param_1 + 0x14) * 57.295776);
  *(float *)(param_1 + 0x14) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_0047a910(s_LaunchAngleFromYMax_00647c28,
                                *(float *)(param_1 + 0x18) * 57.295776);
  *(float *)(param_1 + 0x18) = (float)(fVar3 * (float10)0.017453292);
  fVar3 = (float10)FUN_0047a910(s_LaunchShapeRadiusMin_00647c10,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar3;
  fVar3 = (float10)FUN_0047a910(s_LaunchShapeRadiusMax_00647bf8,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar3;
  return;
}


