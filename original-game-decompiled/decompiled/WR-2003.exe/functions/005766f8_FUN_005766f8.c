
/* ==== FUN_005766f8 @ 005766f8 ==== 
 * signature: undefined FUN_005766f8(void)
 * body: 005766f8-0057674e
 */

undefined4 FUN_005766f8(void)

{
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  if (*(char *)(unaff_ESI + 0x12) != '\0') {
    uStack00000010 = *(undefined4 *)(*(int *)(unaff_ESI + 0xc) + 8);
    uStack0000000c = *(undefined4 *)(*(int *)(unaff_ESI + 8) + 8);
    FUN_0056cb90(*(undefined4 *)(unaff_ESI + 0x18),unaff_EBX,&stack0x0000001c,&stack0x00000020,1,
                 &stack0x0000002c,&stack0x00000038);
    return 1;
  }
  return 0;
}


