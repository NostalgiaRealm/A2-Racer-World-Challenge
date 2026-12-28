
/* ==== FUN_0056f2c0 @ 0056f2c0 ==== 
 * signature: undefined FUN_0056f2c0(void)
 * body: 0056f2c0-0056f323
 */

undefined4 __thiscall FUN_0056f2c0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 8) = param_2;
    piVar5 = (int *)(param_1 + 0xb0);
    iVar4 = 8;
    do {
      iVar3 = 5;
      do {
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        puVar2 = (undefined4 *)*piVar5;
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar2)(1);
          }
        }
        *piVar5 = param_2;
        piVar5 = piVar5 + 7;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_0056fa10(param_2);
    return 1;
  }
  return 0;
}


