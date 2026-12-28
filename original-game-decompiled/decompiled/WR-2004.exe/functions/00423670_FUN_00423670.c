
/* ==== FUN_00423670 @ 00423670 ==== 
 * signature: undefined FUN_00423670(void)
 * body: 00423670-004236b9
 */

void __fastcall FUN_00423670(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[1];
  while ((puVar2 != (undefined4 *)0x0 &&
         ((puVar1 = (undefined4 *)*puVar2, *(short *)((int)param_1 + 0x12) == 0 ||
          (puVar2 != (undefined4 *)*param_1))))) {
    FUN_00479b20(puVar2);
    puVar2 = puVar1;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


