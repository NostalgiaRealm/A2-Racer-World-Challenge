
/* ==== FUN_00561ffd @ 00561ffd ==== 
 * signature: undefined FUN_00561ffd(void)
 * body: 00561ffd-0056201f
 */

void __fastcall FUN_00561ffd(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    while( true ) {
      puVar1 = *(undefined4 **)(param_1 + 8);
      *(undefined4 **)(param_1 + 0xc) = puVar1;
      if (puVar1 == (undefined4 *)0x0) break;
      *(undefined4 *)(param_1 + 8) = *puVar1;
      (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc));
    }
  }
  return;
}


