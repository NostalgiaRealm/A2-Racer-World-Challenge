
/* ==== FUN_0045b410 @ 0045b410 ==== 
 * signature: undefined FUN_0045b410(void)
 * body: 0045b410-0045b47c
 */

undefined4 * __thiscall FUN_0045b410(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  piVar2 = (int *)param_1[1];
  iVar3 = param_1[2];
  *param_1 = &PTR_FUN_00615c5c;
  if (piVar2 != (int *)0x0) {
    iVar5 = iVar3;
    piVar6 = piVar2;
    if (0 < iVar3) {
      do {
        puVar4 = (undefined4 *)*piVar6;
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
            (**(code **)*puVar4)(1);
          }
        }
        iVar5 = iVar5 + -1;
        piVar6 = piVar6 + 1;
      } while (iVar5 != 0);
    }
    FUN_0047bb80(piVar2,iVar3 * 4);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


