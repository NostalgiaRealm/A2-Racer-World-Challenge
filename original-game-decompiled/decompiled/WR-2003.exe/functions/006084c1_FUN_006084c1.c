
/* ==== FUN_006084c1 @ 006084c1 ==== 
 * signature: undefined FUN_006084c1(void)
 * body: 006084c1-006084cf
 */

void __fastcall FUN_006084c1(ushort param_1)

{
  ushort *puVar1;
  int unaff_ESI;
  
  puVar1 = (ushort *)(*(int *)(unaff_ESI + 0x278) + 0x1c);
  *puVar1 = *puVar1 | param_1;
  return;
}


