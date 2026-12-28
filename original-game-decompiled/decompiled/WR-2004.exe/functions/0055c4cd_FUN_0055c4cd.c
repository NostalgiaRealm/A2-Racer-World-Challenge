
/* ==== FUN_0055c4cd @ 0055c4cd ==== 
 * signature: undefined FUN_0055c4cd(void)
 * body: 0055c4cd-0055c4ef
 */

void __fastcall FUN_0055c4cd(int param_1)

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


