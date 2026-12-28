
/* ==== FUN_004a1430 @ 004a1430 ==== 
 * signature: undefined FUN_004a1430(void)
 * body: 004a1430-004a1529
 */

void __thiscall FUN_004a1430(int param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
    if ((0 < iVar1) && (0.0 < *(float *)(*(int *)(param_1 + 8) + 0xc))) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        param_2 = *(float *)(param_1 + 0x14) - param_2;
      }
      else {
        param_2 = param_2 + *(float *)(param_1 + 0x14);
      }
      fVar4 = (float10)FUN_004a11c0(param_2,(undefined1 *)(param_1 + 0x18));
      *(float *)(param_1 + 0x14) = (float)fVar4;
      if ((char)(*(int **)(param_1 + 8))[4] != '\0') {
        puVar2 = (undefined4 *)
                 FUN_004a1290(&uStack_8,*(undefined4 *)(param_1 + 0x14),
                              *(undefined1 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0xc) = *puVar2;
        *(undefined4 *)(param_1 + 0x10) = puVar2[1];
        return;
      }
      uStack_8._2_2_ = 0xffff;
      uStack_4 = 0;
      iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
      if (iVar1 == 1) {
        uStack_8 = (uint)uStack_8._2_2_ << 0x10;
      }
      else {
        iVar3 = __ftol();
        if (iVar1 <= iVar3) {
          iVar3 = iVar1 + -1;
        }
        uStack_8 = CONCAT22(uStack_8._2_2_,(short)iVar3);
      }
      *(int *)(param_1 + 0xc) = uStack_8;
      *(undefined4 *)(param_1 + 0x10) = uStack_4;
    }
  }
  return;
}


