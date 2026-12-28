
/* ==== FUN_005b4310 @ 005b4310 ==== 
 * signature: undefined FUN_005b4310(void)
 * body: 005b4310-005b435b
 */

undefined4 * __fastcall FUN_005b4310(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *puVar1 = &PTR_FUN_00614830;
    *(undefined2 *)(puVar1 + 5) = 3;
    puVar1[6] = 3;
  }
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


