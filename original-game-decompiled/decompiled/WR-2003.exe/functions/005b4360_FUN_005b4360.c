
/* ==== FUN_005b4360 @ 005b4360 ==== 
 * signature: undefined FUN_005b4360(void)
 * body: 005b4360-005b43e3
 */

undefined4 * FUN_005b4360(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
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
    *(undefined2 *)(puVar1 + 5) = 3;
    puVar1[6] = 3;
    *puVar1 = &PTR_FUN_00614830;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


