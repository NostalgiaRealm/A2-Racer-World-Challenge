
/* ==== FUN_00551620 @ 00551620 ==== 
 * signature: undefined FUN_00551620(void)
 * body: 00551620-005517a3
 */

void __thiscall FUN_00551620(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  fVar4 = (float10)FUN_004d0370();
  FUN_00551890((float)fVar4);
  if (*(char *)(param_1 + 0xca) == '\0') {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 0.625;
  }
  FUN_005517b0(SQRT(*(float *)(iVar1 + 0x1f8) * *(float *)(iVar1 + 0x1f8) +
                    *(float *)(iVar1 + 500) * *(float *)(iVar1 + 500) +
                    *(float *)(iVar1 + 0x1f0) * *(float *)(iVar1 + 0x1f0)) * fVar2 * 3.6,
               *(float *)(iVar1 + 0x20c) * fVar2);
  FUN_00551cb0(*(undefined4 *)(iVar1 + 0x210));
  if (*(char *)(iVar1 + 0x348) == '\0') {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    if (*(char *)(param_1 + 0xcb) != '\0') {
      *(undefined1 *)(param_1 + 0xcb) = 0;
      FUN_00552200(0);
    }
  }
  else {
    *(float *)(param_1 + 0xc4) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0xc4);
  }
  if ((0.2 < *(float *)(param_1 + 0xc4)) && (*(char *)(param_1 + 0xcb) == '\0')) {
    *(undefined1 *)(param_1 + 0xcb) = 1;
    FUN_00552200(1);
  }
  FUN_005519d0(*(undefined4 *)(iVar1 + 0x300));
  FUN_00551b00(*(undefined4 *)(iVar1 + 0x2fc));
  FUN_00551850(*(undefined4 *)(iVar1 + 0x2f4));
  fVar4 = (float10)FUN_0053b2a0(param_2);
  FUN_00551f50((float)fVar4);
  if (*(char *)(param_1 + 0xc9) != '\0') {
    FUN_00551c40(*(undefined4 *)(iVar1 + 0x2f8));
    *(undefined1 *)(param_1 + 0xc9) = 0;
    return;
  }
  uVar3 = FUN_00551be0(*(undefined4 *)(iVar1 + 0x2f8),*(undefined4 *)(param_2 + 4));
  FUN_00551c40(uVar3);
  return;
}


