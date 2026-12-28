
/* ==== FUN_00459fa0 @ 00459fa0 ==== 
 * signature: undefined FUN_00459fa0(void)
 * body: 00459fa0-00459fe0
 */

void FUN_00459fa0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = 0;
    if (0 < param_2) {
      do {
        puVar2 = *(undefined4 **)(param_1 + iVar3 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar2)(1);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
    FUN_00479a20(param_1,param_2 * 4);
  }
  return;
}


