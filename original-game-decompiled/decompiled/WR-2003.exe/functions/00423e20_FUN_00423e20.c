
/* ==== FUN_00423e20 @ 00423e20 ==== 
 * signature: undefined FUN_00423e20(void)
 * body: 00423e20-00423e29;00423e2b-00423e66
 */

void __fastcall FUN_00423e20(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[1];
  while ((puVar2 = puVar1, puVar2 != (undefined4 *)0x0 &&
         ((puVar1 = (undefined4 *)*puVar2, *(short *)((int)param_1 + 0x12) == 0 ||
          (puVar2 != (undefined4 *)*param_1))))) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0047bc80(puVar2);
    }
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


