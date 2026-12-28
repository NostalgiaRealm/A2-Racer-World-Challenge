
/* ==== FUN_005fc130 @ 005fc130 ==== 
 * signature: undefined FUN_005fc130(void)
 * body: 005fc130-005fc210
 */

void __fastcall FUN_005fc130(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x10);
  if (0.0 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x278) + 0x18);
  puVar2[3] = fVar3;
  puVar2[7] = fVar3;
  puVar2[0xb] = fVar3;
  puVar2[0xf] = fVar3;
  *puVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x104);
  puVar2[4] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x104);
  puVar2[8] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x104);
  puVar2[0xc] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x104);
  puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x108);
  puVar2[5] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x108);
  puVar2[9] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x108);
  puVar2[0xd] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x108);
  puVar2[2] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10c);
  puVar2[6] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10c);
  puVar2[10] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10c);
  puVar2[0xe] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x10c);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x278) + 0x1c);
  *pbVar1 = *pbVar1 | 4;
  return;
}


