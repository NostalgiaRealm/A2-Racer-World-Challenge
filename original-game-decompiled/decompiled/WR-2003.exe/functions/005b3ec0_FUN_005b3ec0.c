
/* ==== FUN_005b3ec0 @ 005b3ec0 ==== 
 * signature: undefined FUN_005b3ec0(void)
 * body: 005b3ec0-005b3f59
 */

undefined4 * __fastcall FUN_005b3ec0(int param_1)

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
    *puVar1 = &PTR_FUN_00617b98;
    *(undefined2 *)(puVar1 + 5) = 0;
  }
  FUN_0058f540(puVar1);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_1 + 0x14);
  return puVar1;
}


