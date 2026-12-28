
/* ==== FUN_00577420 @ 00577420 ==== 
 * signature: undefined FUN_00577420(void)
 * body: 00577420-005774ac
 */

undefined4 * FUN_00577420(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588380();
    FUN_00538a60(0);
    FUN_00538a60(0);
    *puVar1 = &PTR_FUN_0061246c;
    puVar1[2] = 0;
    FUN_004f72f0(0);
    FUN_005b0eb0(0);
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[6] = 0xbf800000;
    *puVar1 = &PTR_FUN_0060d4fc;
    FUN_0045e3b0(0,1);
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xfffc | 0x7fc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


