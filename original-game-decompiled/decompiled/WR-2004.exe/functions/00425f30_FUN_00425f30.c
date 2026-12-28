
/* ==== FUN_00425f30 @ 00425f30 ==== 
 * signature: undefined FUN_00425f30(void)
 * body: 00425f30-00425f9e
 */

ushort * __thiscall FUN_00425f30(ushort *param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  *param_1 = param_2;
  param_1[8] = 0;
  uVar1 = thunk_FUN_00479a60((uint)param_2 << 4);
  *(undefined4 *)(param_1 + 2) = uVar1;
  uVar2 = 0;
  param_1[1] = 0;
  if (*param_1 != 0) {
    iVar3 = 0;
    do {
      *(short *)(*(int *)(param_1 + 2) + 4 + iVar3) = (short)uVar2 + 1;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < *param_1);
  }
  *(undefined2 *)((uint)*param_1 * 0x10 + -0xc + *(int *)(param_1 + 2)) = 0xffff;
  param_1[7] = 0xffff;
  param_1[6] = 0xffff;
  param_1[4] = 0x2f9;
  param_1[5] = 0x5015;
  return param_1;
}


