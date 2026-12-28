
/* ==== FUN_004df9b0 @ 004df9b0 ==== 
 * signature: undefined FUN_004df9b0(void)
 * body: 004df9b0-004dfa5e
 */

undefined4 __thiscall FUN_004df9b0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + 0x94) + 0x154);
  iVar3 = 0;
  if (uVar4 != 0) {
    while( true ) {
      cVar1 = FUN_004a3660();
      if (cVar1 == '\0') break;
      iVar3 = iVar3 + 1;
      if ((int)uVar4 <= iVar3) {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x3c) == -1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 1) {
      if (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x40)) {
        FUN_004d2950(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),1,param_2);
        if (*(int *)(param_1 + 0x40) == -0x40800000) {
          if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x6c);
          }
          FUN_004df120(uVar2);
        }
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
      }
    }
  }
  return 1;
}


