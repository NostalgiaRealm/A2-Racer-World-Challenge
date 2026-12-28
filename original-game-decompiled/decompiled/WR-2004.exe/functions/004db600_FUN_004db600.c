
/* ==== FUN_004db600 @ 004db600 ==== 
 * signature: undefined FUN_004db600(void)
 * body: 004db600-004db6b4
 */

undefined4 __thiscall FUN_004db600(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + 0x94) + 0x154);
  iVar4 = 0;
  if (uVar2 != 0) {
    while( true ) {
      cVar1 = FUN_004a11d0();
      if (cVar1 == '\0') break;
      iVar4 = iVar4 + 1;
      if ((int)uVar2 <= iVar4) {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x3c) == -1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 1) {
      if (*(float *)(param_1 + 0x20) != *(float *)(param_1 + 0x40)) {
        FUN_004ce9a0(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x34),1,param_2);
        if (*(int *)(param_1 + 0x40) == -0x40800000) {
          if ((*(uint *)(*(int *)(param_1 + 0x34) + 8) >> 3 & 1) == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x6c);
          }
          FUN_004dad60(uVar3);
        }
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
      }
    }
  }
  return 1;
}


