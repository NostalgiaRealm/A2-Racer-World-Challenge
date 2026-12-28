
/* ==== FUN_00569660 @ 00569660 ==== 
 * signature: undefined FUN_00569660(void)
 * body: 00569660-005696b6
 */

void __fastcall FUN_00569660(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    fVar1 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x84);
    fVar3 = *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x88);
    fVar2 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x8c);
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x88);
    *(float *)(param_1 + 0x28) =
         SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) + *(float *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x8c);
  }
  return;
}


