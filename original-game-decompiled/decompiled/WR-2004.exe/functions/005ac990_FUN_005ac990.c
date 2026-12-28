
/* ==== FUN_005ac990 @ 005ac990 ==== 
 * signature: undefined FUN_005ac990(void)
 * body: 005ac990-005aca13
 */

undefined4 * FUN_005ac990(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    *puVar1 = &PTR_FUN_00612814;
    FUN_00538a60(0);
    FUN_00538a60(0);
    *puVar1 = &PTR_FUN_0061246c;
    puVar1[2] = 0;
    FUN_004f72f0(0);
    FUN_005b0eb0(0);
    *(undefined2 *)(puVar1 + 5) = 3;
    puVar1[6] = 3;
    *puVar1 = &PTR_FUN_00608838;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


