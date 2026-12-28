
/* ==== FUN_005ac940 @ 005ac940 ==== 
 * signature: undefined FUN_005ac940(void)
 * body: 005ac940-005ac98b
 */

undefined4 * __fastcall FUN_005ac940(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *puVar1 = &PTR_FUN_00608838;
    *(undefined2 *)(puVar1 + 5) = 3;
    puVar1[6] = 3;
  }
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  FUN_005888f0(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


