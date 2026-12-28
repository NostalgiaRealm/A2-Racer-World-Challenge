
/* ==== FUN_00465d10 @ 00465d10 ==== 
 * signature: undefined FUN_00465d10(void)
 * body: 00465d10-00465eae
 */

void __fastcall FUN_00465d10(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006168a8;
  if (param_1[0xc0] != 0) {
    piVar1 = (int *)(param_1[0xc0] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0xc0] = 0;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_00401050(param_1 + 0xea,4,3,FUN_004780a0);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_00401050(param_1 + 0xd4,4,3,FUN_0041b690);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  puVar2 = (undefined4 *)param_1[0xc0];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00468e00();
  return;
}


