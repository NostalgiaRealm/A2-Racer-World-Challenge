
/* ==== FUN_004e9170 @ 004e9170 ==== 
 * signature: undefined FUN_004e9170(void)
 * body: 004e9170-004e925f
 */

undefined4 * __thiscall FUN_004e9170(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  puVar1 = param_1;
  FUN_004fbce0(0);
  FUN_0049cd40(1,puVar1,uVar2);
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
  puVar1 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_004dcef0();
    FUN_004dcef0();
    *(undefined1 *)(puVar1 + 6) = 0;
    *(undefined1 *)((int)puVar1 + 0x19) = 0;
    *puVar1 = &PTR_FUN_00619d38;
  }
  param_1[0x26] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_004dcef0();
    *puVar1 = &PTR_FUN_0061476c;
  }
  param_1[0x27] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  *param_1 = &PTR_FUN_00619d1c;
  return param_1;
}


