
/* ==== FUN_0060db10 @ 0060db10 ==== 
 * signature: undefined FUN_0060db10(void)
 * body: 0060db10-0060db73
 */

void __fastcall FUN_0060db10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *local_4;
  
  piVar4 = param_1 + 10;
  iVar5 = 8;
  local_4 = param_1;
  do {
    (**(code **)(**(int **)(*piVar4 + 0x18) + 0xa0))(&local_4,*piVar4);
    if (((local_4 != (undefined4 *)0x0) &&
        (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
    puVar3 = (undefined4 *)*piVar4;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


