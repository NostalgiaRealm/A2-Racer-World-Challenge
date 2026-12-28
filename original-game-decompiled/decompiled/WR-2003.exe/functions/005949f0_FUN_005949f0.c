
/* ==== FUN_005949f0 @ 005949f0 ==== 
 * signature: undefined FUN_005949f0(void)
 * body: 005949f0-00594a2f
 */

undefined4 * FUN_005949f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0061f310;
    *(undefined2 *)(puVar1 + 3) = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *(undefined2 *)(puVar1 + 7) = 0;
    puVar1[8] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


