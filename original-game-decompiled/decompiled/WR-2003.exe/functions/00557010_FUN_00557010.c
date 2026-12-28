
/* ==== FUN_00557010 @ 00557010 ==== 
 * signature: undefined FUN_00557010(void)
 * body: 00557010-0055718f
 */

void __thiscall FUN_00557010(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  fVar4 = (float10)FUN_004d4250();
  FUN_00557270((float)fVar4);
  if (*(char *)(param_1 + 0xca) == '\0') {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 0.625;
  }
  FUN_00557190(SQRT(*(float *)(iVar1 + 0x1f8) * *(float *)(iVar1 + 0x1f8) +
                    *(float *)(iVar1 + 500) * *(float *)(iVar1 + 500) +
                    *(float *)(iVar1 + 0x1f0) * *(float *)(iVar1 + 0x1f0)) * fVar2 * 3.6,
               *(float *)(iVar1 + 0x20c) * fVar2);
  FUN_005576b0(*(undefined4 *)(iVar1 + 0x210));
  if (*(char *)(iVar1 + 0x348) == '\0') {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    if (*(char *)(param_1 + 0xcb) != '\0') {
      *(undefined1 *)(param_1 + 0xcb) = 0;
      FUN_00557c20(0);
    }
  }
  else {
    *(float *)(param_1 + 0xc4) = *(float *)(param_2 + 4) + *(float *)(param_1 + 0xc4);
  }
  if ((0.2 < *(float *)(param_1 + 0xc4)) && (*(char *)(param_1 + 0xcb) == '\0')) {
    *(undefined1 *)(param_1 + 0xcb) = 1;
    FUN_00557c20(1);
  }
  FUN_005573b0(*(undefined4 *)(iVar1 + 0x300));
  FUN_005574f0(*(undefined4 *)(iVar1 + 0x2fc));
  FUN_00557230(*(undefined4 *)(iVar1 + 0x2f4));
  fVar4 = (float10)FUN_005408f0(param_2);
  FUN_00557970((float)fVar4);
  if (*(char *)(param_1 + 0xc9) != '\0') {
    FUN_00557640(*(undefined4 *)(iVar1 + 0x2f8));
    *(undefined1 *)(param_1 + 0xc9) = 0;
    return;
  }
  uVar3 = FUN_005575e0(*(undefined4 *)(iVar1 + 0x2f8),*(undefined4 *)(param_2 + 4));
  FUN_00557640(uVar3);
  return;
}


