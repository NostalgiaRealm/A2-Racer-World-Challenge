
/* ==== FUN_005fbf30 @ 005fbf30 ==== 
 * signature: undefined FUN_005fbf30(void)
 * body: 005fbf30-005fc122
 */

void __fastcall FUN_005fbf30(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 4);
  FUN_004fa7b0(*(float *)(iVar1 + 0x84) - *(float *)(iVar2 + 0x84),
               *(float *)(iVar1 + 0x88) - *(float *)(iVar2 + 0x88),
               *(float *)(iVar1 + 0x8c) - *(float *)(iVar2 + 0x8c));
  fVar3 = local_18 * local_18 + local_14 * local_14 + local_10 * local_10;
  fVar4 = SQRT(fVar3);
  FUN_005ad5b0(&local_c,*(int *)(param_1 + 4) + 0xf8);
  FUN_004fa7b0(-local_c,-local_8,-local_4);
  iVar1 = *(int *)(param_1 + 8);
  fVar5 = local_18 * *(float *)(iVar1 + 0x134) +
          local_14 * *(float *)(iVar1 + 0x138) + local_10 * *(float *)(iVar1 + 0x13c);
  if (fVar5 <= -1.0) {
    fVar6 = (float10)DAT_00658798;
  }
  else if (1.0 <= fVar5) {
    fVar6 = (float10)0.0;
  }
  else {
    fVar6 = (float10)FUN_00553e30();
  }
  iVar1 = *(int *)(param_1 + 4);
  *(float *)(param_1 + 0x10) =
       (float)((float10)fVar3 * (float10)*(float *)(iVar1 + 0x154) +
               (float10)fVar4 * (float10)*(float *)(iVar1 + 0x158) +
               (fVar6 * (float10)*(float *)(iVar1 + 0x130) + (float10)*(float *)(iVar1 + 0x134)) *
               fVar6 + (float10)*(float *)(iVar1 + 0x15c) + (float10)*(float *)(iVar1 + 0x138));
  *(float *)(param_1 + 0xc) =
       (float)((float10)fVar3 * (float10)*(float *)(iVar1 + 0x13c) +
               (float10)fVar4 * (float10)*(float *)(iVar1 + 0x140) +
               (fVar6 * (float10)*(float *)(iVar1 + 0x118) + (float10)*(float *)(iVar1 + 0x11c)) *
               fVar6 + (float10)*(float *)(iVar1 + 0x144) + (float10)*(float *)(iVar1 + 0x120));
  *(float *)(param_1 + 0x14) =
       (float)((float10)fVar3 * (float10)*(float *)(iVar1 + 0x148) +
               (float10)fVar4 * (float10)*(float *)(iVar1 + 0x14c) +
               (fVar6 * (float10)*(float *)(iVar1 + 0x124) + (float10)*(float *)(iVar1 + 0x128)) *
               fVar6 + (float10)*(float *)(iVar1 + 0x150) + (float10)*(float *)(iVar1 + 300) +
              (float10)0.7853982);
  if (*(float *)(param_1 + 0x10) < *(float *)(iVar1 + 0x164)) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x164);
  }
  if (*(float *)(param_1 + 0xc) < *(float *)(iVar1 + 0x160)) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x160);
  }
  return;
}


