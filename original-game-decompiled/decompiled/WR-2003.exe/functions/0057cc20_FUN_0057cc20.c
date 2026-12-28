
/* ==== FUN_0057cc20 @ 0057cc20 ==== 
 * signature: undefined FUN_0057cc20(void)
 * body: 0057cc20-0057ccac
 */

undefined4 * FUN_0057cc20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058eef0();
    FUN_005bb8d0(0);
    FUN_005bb8d0(0);
    *puVar1 = &PTR_FUN_0061e38c;
    puVar1[2] = 0;
    FUN_004e1fd0(0);
    FUN_005bb910(0);
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1[6] = 0xbf800000;
    *puVar1 = &PTR_FUN_00619508;
    FUN_00407c60(0,1);
    *(ushort *)(puVar1 + 5) = *(ushort *)(puVar1 + 5) & 0xfffc | 0x7fc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


