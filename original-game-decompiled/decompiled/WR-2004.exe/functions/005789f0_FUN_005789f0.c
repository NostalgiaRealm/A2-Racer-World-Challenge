
/* ==== FUN_005789f0 @ 005789f0 ==== 
 * signature: undefined FUN_005789f0(void)
 * body: 005789f0-00578a89
 */

undefined4 * FUN_005789f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588380();
    FUN_00538a60(0);
    FUN_00538a60(0);
    *puVar1 = &PTR_FUN_0061246c;
    puVar1[2] = 0;
    FUN_004f72f0(0);
    FUN_005b0eb0(0);
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xe5;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *puVar1 = &PTR_FUN_0060e754;
    puVar1[6] = 0x3f800000;
    puVar1[9] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


