
/* ==== FUN_00499d50 @ 00499d50 ==== 
 * signature: undefined FUN_00499d50(void)
 * body: 00499d50-00499fc3
 */

void __fastcall FUN_00499d50(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  float local_8;
  float local_4;
  
  if (0.0 <= *(float *)(param_1 + 0xe4)) {
    FUN_00498900(&local_4,3);
    *(undefined4 *)((int)local_4 + 0x14) = *(undefined4 *)((int)local_4 + 0x18);
    *(undefined4 *)((int)local_4 + 0x10) = 0;
    fVar2 = (float10)FUN_00499a00(0,0x3a83126f);
    local_8 = (float)fVar2;
    fVar2 = (float10)FUN_00499a80(local_8,0x3a83126f);
    *(float *)((int)local_4 + 0x18) = (float)fVar2;
    FUN_0041bad0();
    local_4 = *(float *)(param_1 + 0xe4);
    FUN_00498900(&local_8,4);
    pfVar1 = (float *)((int)local_8 + 0x18);
    *(undefined4 *)((int)local_8 + 0x14) = *(undefined4 *)((int)local_8 + 0x18);
    *(float *)((int)local_8 + 0x10) = local_4;
    fVar2 = (float10)FUN_00499a00(local_4,0x3a83126f);
    local_4 = (float)fVar2;
    fVar2 = (float10)FUN_00499a80(local_4,0x3a83126f);
    *pfVar1 = (float)fVar2;
  }
  else {
    local_8 = -*(float *)(param_1 + 0xe4);
    FUN_00498900(&local_4,3);
    pfVar1 = (float *)((int)local_4 + 0x18);
    *(undefined4 *)((int)local_4 + 0x14) = *(undefined4 *)((int)local_4 + 0x18);
    *(float *)((int)local_4 + 0x10) = local_8;
    fVar2 = (float10)FUN_00499a00(local_8,0x3a83126f);
    local_8 = (float)fVar2;
    fVar2 = (float10)FUN_00499a80(local_8,0x3a83126f);
    *pfVar1 = (float)fVar2;
    FUN_0041bad0();
    FUN_00498900(&local_4,4);
    pfVar1 = (float *)((int)local_4 + 0x18);
    *(undefined4 *)((int)local_4 + 0x14) = *(undefined4 *)((int)local_4 + 0x18);
    *(undefined4 *)((int)local_4 + 0x10) = 0;
    fVar2 = (float10)FUN_00499a00(0,0x3a83126f);
    local_8 = (float)fVar2;
    fVar2 = (float10)FUN_00499a80(local_8,0x3a83126f);
    *pfVar1 = (float)fVar2;
  }
  FUN_0041bad0();
  if (0.0 <= *(float *)(param_1 + 0xe8)) {
    FUN_00498900(&local_4,6);
    FUN_00499b00(0);
    FUN_0041bad0();
    local_8 = *(float *)(param_1 + 0xe8);
    FUN_00498900(&local_4,5);
    FUN_00499b00(local_8);
    FUN_0041bad0();
  }
  else {
    local_4 = -*(float *)(param_1 + 0xe8);
    FUN_00498900(&local_8,6);
    pfVar1 = (float *)((int)local_8 + 0x18);
    *(float *)((int)local_8 + 0x10) = local_4;
    *(undefined4 *)((int)local_8 + 0x14) = *(undefined4 *)((int)local_8 + 0x18);
    fVar2 = (float10)FUN_00499a00(local_4,0x3a83126f);
    local_4 = (float)fVar2;
    fVar2 = (float10)FUN_00499a80(local_4,0x3a83126f);
    *pfVar1 = (float)fVar2;
    FUN_0041bad0();
    FUN_00498900(&local_4,5);
    FUN_00499b00(0);
    if (local_4 != 0.0) {
      FUN_00401e50();
      return;
    }
  }
  return;
}


