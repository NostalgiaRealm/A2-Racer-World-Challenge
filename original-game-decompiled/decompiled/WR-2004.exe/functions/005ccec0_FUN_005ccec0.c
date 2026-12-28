
/* ==== FUN_005ccec0 @ 005ccec0 ==== 
 * signature: undefined FUN_005ccec0(void)
 * body: 005ccec0-005ccf0b
 */

void __fastcall FUN_005ccec0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00614394;
  if ((*(byte *)(param_1 + 1) & 3) != 0) {
    FUN_00429920(param_1,1);
  }
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != param_1 + 4) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = &PTR_FUN_006090d4;
  return;
}


