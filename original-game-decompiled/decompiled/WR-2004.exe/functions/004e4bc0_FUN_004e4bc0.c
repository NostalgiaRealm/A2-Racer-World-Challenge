
/* ==== FUN_004e4bc0 @ 004e4bc0 ==== 
 * signature: undefined FUN_004e4bc0(void)
 * body: 004e4bc0-004e4caf
 */

undefined4 * __thiscall FUN_004e4bc0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  puVar1 = param_1;
  FUN_004bf0d0(0);
  FUN_0049a650(1,puVar1,uVar2);
  param_1[0x1e] = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)((int)param_1 + 0x7e) = 0;
  param_1[0x20] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  param_1[0x24] = param_2;
  param_1[0x25] = 0;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_004bdac0();
    FUN_004bdac0();
    *(undefined1 *)(puVar1 + 6) = 0;
    *(undefined1 *)((int)puVar1 + 0x19) = 0;
    *puVar1 = &PTR_FUN_0060dd3c;
  }
  param_1[0x26] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_004bdac0();
    *puVar1 = &PTR_FUN_0060877c;
  }
  param_1[0x27] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  *param_1 = &PTR_FUN_0060dd20;
  return param_1;
}


