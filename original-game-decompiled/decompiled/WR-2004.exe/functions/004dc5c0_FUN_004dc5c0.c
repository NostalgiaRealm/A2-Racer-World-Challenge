
/* ==== FUN_004dc5c0 @ 004dc5c0 ==== 
 * signature: undefined FUN_004dc5c0(void)
 * body: 004dc5c0-004dc615
 */

void __fastcall FUN_004dc5c0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((*param_1 != 0) && (*(int *)(*param_1 + 8) != 0)) {
    FUN_00401e10();
    *param_1 = 0;
  }
  if ((((*param_1 != 0) && (puVar2 = *(undefined4 **)(*param_1 + 8), puVar2 != (undefined4 *)0x0))
      && (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
      return;
    }
  }
  return;
}


