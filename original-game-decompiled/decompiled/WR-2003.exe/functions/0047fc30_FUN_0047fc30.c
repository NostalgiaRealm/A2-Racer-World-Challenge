
/* ==== FUN_0047fc30 @ 0047fc30 ==== 
 * signature: undefined FUN_0047fc30(void)
 * body: 0047fc30-0047fc61
 */

void __fastcall FUN_0047fc30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    if (*(char *)(iVar2 + 0xc) != '\0') {
      if (DAT_00664be4 == 0) {
        FUN_0047e2e0();
      }
      FUN_0055a4c4(iVar2);
    }
  }
  return;
}


