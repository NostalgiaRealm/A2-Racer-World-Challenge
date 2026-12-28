
/* ==== FUN_0044dfd0 @ 0044dfd0 ==== 
 * signature: undefined FUN_0044dfd0(void)
 * body: 0044dfd0-0044e06c
 */

undefined4 __thiscall FUN_0044dfd0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((param_1 != 0) && (*(int *)(param_2 + 0x70) != 0)) {
    return 0;
  }
  *(int *)(param_2 + 0x70) = param_1;
  if ((char)param_3 != '\0') {
    FUN_00456a20();
    piVar3 = *(int **)(param_1 + 0x30);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == &DAT_00667000) goto LAB_0044e02c;
      }
      piVar3 = (int *)0x0;
    }
LAB_0044e02c:
    param_3 = 0;
    cVar1 = FUN_00454dd0(piVar3,&param_3);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  FUN_0045aff0(*(undefined4 *)(param_2 + 8),param_2);
  return 1;
}


