
/* ==== FUN_004cfdd0 @ 004cfdd0 ==== 
 * signature: undefined FUN_004cfdd0(void)
 * body: 004cfdd0-004cfe5d
 */

undefined4 __thiscall FUN_004cfdd0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x266) == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x24c);
  if (piVar1[8] != -0x40800000) {
    if (((float)piVar1[10] != (float)piVar1[8]) || (piVar1[0xb] != param_3)) {
      iVar2 = (**(code **)(*piVar1 + 0x10))(param_3);
      if (iVar2 != piVar1[7]) {
        piVar1[7] = iVar2;
        if ((*(uint *)(piVar1[0xc] + 8) >> 3 & 1) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(piVar1[0xc] + 0x6c);
        }
        FUN_004db6e0(iVar2,uVar3);
        (**(code **)(*piVar1 + 0xc))(iVar2);
      }
    }
    (**(code **)(*piVar1 + 4))(param_2,param_3);
    piVar1[0xb] = param_3;
    piVar1[10] = piVar1[8];
  }
  return 1;
}


