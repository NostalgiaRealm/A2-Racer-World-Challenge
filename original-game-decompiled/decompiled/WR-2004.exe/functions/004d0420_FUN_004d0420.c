
/* ==== FUN_004d0420 @ 004d0420 ==== 
 * signature: undefined FUN_004d0420(void)
 * body: 004d0420-004d0482
 */

void __fastcall FUN_004d0420(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x244);
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 4) != '\0')) && (*(char *)(iVar1 + 0xd4) != '\0')) &&
     (((*(char *)(iVar1 + 0xd5) == '\0' && (*(char *)(iVar1 + 0xdc) != '\0')) &&
      (*(char *)(iVar1 + 0xa4) != '\0')))) {
    cVar2 = (**(code **)(**(int **)(iVar1 + 0xa0) + 0x2c))();
    if (cVar2 != '\0') {
      FUN_004aefc0();
    }
    FUN_004aedb0(0);
  }
  return;
}


