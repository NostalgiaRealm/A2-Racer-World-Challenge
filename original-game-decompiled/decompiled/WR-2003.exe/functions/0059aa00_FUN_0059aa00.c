
/* ==== FUN_0059aa00 @ 0059aa00 ==== 
 * signature: undefined FUN_0059aa00(void)
 * body: 0059aa00-0059aa99
 */

undefined4 * __fastcall FUN_0059aa00(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    *puVar1 = &PTR_FUN_0061e734;
    FUN_005bb8d0(0);
    FUN_005bb8d0(0);
    *puVar1 = &PTR_FUN_0061e38c;
    puVar1[2] = 0;
    FUN_004e1fd0(0);
    FUN_005bb910(0);
    *puVar1 = &PTR_FUN_0061f504;
    *(undefined2 *)(puVar1 + 5) = 0;
  }
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


