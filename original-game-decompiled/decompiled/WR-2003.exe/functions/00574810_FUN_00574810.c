
/* ==== FUN_00574810 @ 00574810 ==== 
 * signature: undefined FUN_00574810(void)
 * body: 00574810-00574877
 */

undefined4 __thiscall FUN_00574810(int param_1,int param_2)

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
          if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
            (**(code **)*puVar2)(1);
          }
        }
        *piVar5 = param_2;
        piVar5 = piVar5 + 7;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_00574ef0(param_2);
    return 1;
  }
  return 0;
}


