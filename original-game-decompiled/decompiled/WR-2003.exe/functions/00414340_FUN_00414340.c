
/* ==== FUN_00414340 @ 00414340 ==== 
 * signature: undefined FUN_00414340(void)
 * body: 00414340-00414391
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00414340(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined *puVar3;
  
  piVar1 = *(int **)(param_1 + 0x26c);
  if (piVar1 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x94))(1);
    return;
  }
  puVar3 = (undefined *)(**(code **)(*piVar1 + 0x44))();
  do {
    if (puVar3 == (undefined *)0x0) {
      bVar2 = 0;
LAB_00414366:
      (**(code **)(*(int *)(-(uint)bVar2 & (uint)piVar1) + 0x94))(1);
      return;
    }
    if (puVar3 == &DAT_006645a8) {
      bVar2 = 1;
      goto LAB_00414366;
    }
    puVar3 = *(undefined **)(puVar3 + 4);
  } while( true );
}


