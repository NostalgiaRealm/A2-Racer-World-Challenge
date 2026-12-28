
/* ==== FUN_0040cad0 @ 0040cad0 ==== 
 * signature: undefined FUN_0040cad0(void)
 * body: 0040cad0-0040cc63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0040cad0(undefined4 *param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x41a00000;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00614a40;
  if (DAT_00638c70 == '\0') {
    return param_1;
  }
  FUN_00477f50(&DAT_0063953c);
  FUN_00477f50(s_marker_ini_0063a47c);
  puVar5 = local_8;
  puVar4 = &param_2;
  puVar3 = local_4;
  thunk_FUN_004825b0(puVar3,puVar4,puVar5);
  FUN_00482570(puVar3,puVar4,puVar5);
  FUN_004780a0();
  FUN_004780a0();
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478970(local_4);
  FUN_00479ef0(s_SCALE_0063a664);
  fVar2 = (float10)FUN_0047b000(s_MIN_DIST_0063a658,0x41200000);
  DAT_00638c54 = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_MIN_SCALE_0063a64c,0x3d4ccccd);
  DAT_00638c58 = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_NO_SCALE_0063a640,0);
  _DAT_00638c5c = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_NEAR_DIST_0063a634,0x42c80000);
  DAT_00638c60 = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_NEAR_SCALE_0063a628,0x3da3d70a);
  DAT_00638c64 = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_FAR_DIST_0063a61c,0x447a0000);
  DAT_00638c68 = (float)fVar2;
  fVar2 = (float10)FUN_0047b000(s_FAR_SCALE_0063a610,0x3f000000);
  DAT_00638c6c = (float)fVar2;
  DAT_00638c70 = 0;
  FUN_004780a0();
  return param_1;
}


