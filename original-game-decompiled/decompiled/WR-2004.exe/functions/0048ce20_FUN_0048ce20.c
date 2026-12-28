
/* ==== FUN_0048ce20 @ 0048ce20 ==== 
 * signature: undefined FUN_0048ce20(void)
 * body: 0048ce20-0048cf72
 */

void __thiscall FUN_0048ce20(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0048d1a0(*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xa4) * 4),param_2);
  fVar2 = *(float *)(param_1 + 0x44);
  if (*(float *)(param_1 + 8) < 0.0001) {
    local_8 = 0;
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x120);
    iVar3 = FUN_0048e060(0,local_4,0x40400000,&local_8);
    if (iVar3 == 0) {
      fVar2 = 0.0;
    }
    else if (iVar3 < 1) {
      if (*(float *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xa4) * 4) < 0.0) {
        fVar2 = -fVar2;
      }
    }
    else if (0.0 < *(float *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xa4) * 4)) {
      fVar2 = -fVar2;
    }
  }
  *(float *)(param_1 + 0x98) = fVar2;
  *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x94);
  iVar3 = 0;
  *(float *)(param_1 + 0xb4) =
       *(float *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xa4) * 4) *
       *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xb4);
  if (0 < *(int *)(param_1 + 200)) {
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(float *)(*(int *)(param_1 + 0xd4) + -4 + iVar3 * 4) =
           *(float *)(*(int *)(param_1 + 0xdc) + iVar1) * *(float *)(param_1 + 0xd0);
    } while (iVar3 < *(int *)(param_1 + 200));
  }
  return;
}


