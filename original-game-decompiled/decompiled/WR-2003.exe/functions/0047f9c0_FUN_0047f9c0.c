
/* ==== FUN_0047f9c0 @ 0047f9c0 ==== 
 * signature: undefined FUN_0047f9c0(void)
 * body: 0047f9c0-0047fa6c
 */

int * __fastcall FUN_0047f9c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  param_1[3] = -1;
  uVar3 = 10000000;
  iVar1 = 0;
  do {
    uVar3 = uVar3 >> 1;
    iVar1 = iVar1 + 1;
  } while (1 < uVar3);
  uVar3 = 0x180;
  iVar4 = 0;
  do {
    uVar3 = uVar3 >> 1;
    iVar4 = iVar4 + 1;
  } while (1 < uVar3);
  iVar1 = (iVar1 - iVar4) + 1;
  *param_1 = iVar1;
  iVar1 = FUN_0047ee00(4,iVar1);
  param_1[1] = iVar1;
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      if (param_1[1] + iVar1 * 4 != 0) {
        FUN_0047fde0();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  piVar2 = (int *)FUN_0047ee00(4,*param_1);
  param_1[2] = (int)piVar2;
  uVar3 = 0x18;
  iVar1 = 0;
  do {
    uVar3 = uVar3 >> 1;
    iVar1 = iVar1 + 1;
  } while (1 < uVar3);
  iVar4 = 1;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    iVar4 = iVar4 * 2;
  }
  *piVar2 = iVar4;
  iVar1 = 1;
  if (1 < *param_1) {
    do {
      piVar2 = (int *)(param_1[2] + iVar1 * 4);
      *piVar2 = piVar2[-1] << 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return param_1;
}


