
/* ==== FUN_0047f7e0 @ 0047f7e0 ==== 
 * signature: undefined FUN_0047f7e0(void)
 * body: 0047f7e0-0047f853
 */

void __thiscall FUN_0047f7e0(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  *param_2 = *(undefined4 *)(iVar2 + -4 + param_3 * 4);
  *(undefined4 **)(iVar2 + -4 + param_3 * 4) = param_2;
  piVar1 = param_1 + 5;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && ((char)param_1[7] != '\0')) {
    iVar2 = *param_1;
    while (iVar2 != 0) {
      piVar1 = (int *)*param_1;
      iVar2 = *piVar1;
      FUN_0047e740(piVar1,piVar1[1]);
      *param_1 = iVar2;
    }
    iVar2 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    if (0 < param_1[1]) {
      do {
        *(undefined4 *)(param_1[2] + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[1]);
    }
    param_1[9] = param_1[9] + 1;
  }
  return;
}


