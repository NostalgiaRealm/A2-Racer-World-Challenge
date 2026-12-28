
/* ==== FUN_0045b8f0 @ 0045b8f0 ==== 
 * signature: undefined FUN_0045b8f0(void)
 * body: 0045b8f0-0045b938
 */

void FUN_0045b8f0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    piVar3 = param_1;
    iVar4 = param_2;
    if (0 < param_2) {
      do {
        puVar2 = (undefined4 *)*piVar3;
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
            (**(code **)*puVar2)(1);
          }
        }
        iVar4 = iVar4 + -1;
        piVar3 = piVar3 + 1;
      } while (iVar4 != 0);
    }
    FUN_0047bb80(param_1,param_2 * 4);
  }
  return;
}


