
/* ==== FUN_00513f30 @ 00513f30 ==== 
 * signature: undefined FUN_00513f30(void)
 * body: 00513f30-0051400d
 */

void __thiscall FUN_00513f30(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 0x98) = 1;
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  if (((*(int *)(param_1 + 300) != 0) && (iVar4 = *(int *)(param_1 + 0x128), iVar4 != 0)) &&
     (*(int *)(iVar4 + 8) != 0)) {
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar4 + 8);
    }
    if (*(char *)(iVar5 + 200) != '\0') {
      FUN_004e9040(*(int *)(param_1 + 300) + 0x1c0);
      iVar4 = *(int *)(param_1 + 300);
      fVar2 = *(float *)(iVar4 + 500);
      fVar3 = *(float *)(iVar4 + 0x1f8);
      iVar5 = 0;
      if (*(int *)(param_1 + 0x128) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x128) + 8);
      }
      *(float *)(iVar5 + 0xbc) = *(float *)(iVar4 + 0x1f0) * 10.0;
      *(float *)(iVar5 + 0xc0) = fVar2 * 10.0;
      *(float *)(iVar5 + 0xc4) = fVar3 * 10.0;
    }
  }
  FUN_00514a60(param_2);
  FUN_004a0320(param_2);
  return;
}


