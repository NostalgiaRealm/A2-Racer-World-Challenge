
/* ==== FUN_00497810 @ 00497810 ==== 
 * signature: undefined FUN_00497810(void)
 * body: 00497810-00497a57
 */

void __fastcall FUN_00497810(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  int local_8;
  float local_4;
  
  if (0.0 <= *(float *)(param_1 + 0xe4)) {
    FUN_00496570(&local_8,3);
    pfVar1 = (float *)(local_8 + 0x18);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(local_8 + 0x18);
    *(undefined4 *)(local_8 + 0x10) = 0;
    fVar3 = (float10)FUN_004975c0(0,0x3a83126f);
    local_4 = (float)fVar3;
    fVar3 = (float10)FUN_00497640(local_4,0x3a83126f);
    *pfVar1 = (float)fVar3;
    FUN_0041b5d0();
    local_4 = *(float *)(param_1 + 0xe4);
    fVar3 = (float10)FUN_00496570(&local_8,4);
    iVar2 = local_8;
    *(float *)(local_8 + 0x10) = (float)fVar3;
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(local_8 + 0x18);
    fVar3 = (float10)FUN_004975c0(local_4,0x3a83126f);
  }
  else {
    local_4 = -*(float *)(param_1 + 0xe4);
    fVar3 = (float10)FUN_00496570(&local_8,3);
    *(float *)(local_8 + 0x10) = (float)fVar3;
    pfVar1 = (float *)(local_8 + 0x18);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(local_8 + 0x18);
    fVar3 = (float10)FUN_004975c0(local_4,0x3a83126f);
    local_4 = (float)fVar3;
    fVar3 = (float10)FUN_00497640(local_4,0x3a83126f);
    *pfVar1 = (float)fVar3;
    FUN_0041b5d0();
    FUN_00496570(&local_8,4);
    iVar2 = local_8;
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(local_8 + 0x18);
    *(undefined4 *)(local_8 + 0x10) = 0;
    fVar3 = (float10)FUN_004975c0(0,0x3a83126f);
  }
  local_4 = (float)fVar3;
  fVar3 = (float10)FUN_00497640(local_4,0x3a83126f);
  *(float *)(iVar2 + 0x18) = (float)fVar3;
  FUN_0041b5d0();
  if (0.0 <= *(float *)(param_1 + 0xe8)) {
    FUN_00496570(&local_8,6);
    FUN_004976c0(0);
    FUN_0041b5d0();
    local_4 = *(float *)(param_1 + 0xe8);
    FUN_00496570(&local_8,5);
    FUN_004976c0(local_4);
    FUN_0041b5d0();
  }
  else {
    local_4 = -*(float *)(param_1 + 0xe8);
    fVar3 = (float10)FUN_00496570(&local_8,6);
    *(float *)(local_8 + 0x10) = (float)fVar3;
    pfVar1 = (float *)(local_8 + 0x18);
    *(undefined4 *)(local_8 + 0x14) = *(undefined4 *)(local_8 + 0x18);
    fVar3 = (float10)FUN_004975c0(local_4,0x3a83126f);
    local_4 = (float)fVar3;
    fVar3 = (float10)FUN_00497640(local_4,0x3a83126f);
    *pfVar1 = (float)fVar3;
    FUN_0041b5d0();
    FUN_00496570(&local_8,5);
    FUN_004976c0(0);
    if (local_8 != 0) {
      FUN_00401e10();
      return;
    }
  }
  return;
}


