
/* ==== FUN_00446450 @ 00446450 ==== 
 * signature: undefined FUN_00446450(void)
 * body: 00446450-004464f2
 */

void __thiscall FUN_00446450(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      pfVar2 = (float *)(*(int *)(param_1 + 0x24) + iVar3 * 4);
      *pfVar2 = param_2 * *(float *)(*(int *)(param_1 + 0x28) + iVar3 * 4) + *pfVar2;
      iVar1 = iVar3 * 4;
      pfVar2 = (float *)(*(int *)(param_1 + 0x1c) + iVar3 * 4);
      iVar3 = iVar3 + 1;
      *pfVar2 = param_2 * *(float *)(*(int *)(param_1 + 0x20) + iVar1) + *pfVar2;
    } while (iVar3 < *(int *)(param_1 + 0x3c));
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 < *(int *)(param_1 + 0x4c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4);
      if (*(float *)(*(int *)(param_1 + 0x24) + iVar1 * 4) < 0.0) {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x4c));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4);
      if (*(float *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) < 0.0) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x44));
  }
  return;
}


