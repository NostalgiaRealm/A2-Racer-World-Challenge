
/* ==== FUN_0047dc30 @ 0047dc30 ==== 
 * signature: undefined FUN_0047dc30(void)
 * body: 0047dc30-0047dc61
 */

void __fastcall FUN_0047dc30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    if (*(char *)(iVar2 + 0xc) != '\0') {
      if (DAT_006566b8 == 0) {
        FUN_0047c330();
      }
      FUN_00554974(iVar2);
    }
  }
  return;
}


