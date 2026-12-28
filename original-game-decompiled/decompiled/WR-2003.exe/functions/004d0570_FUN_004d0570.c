
/* ==== FUN_004d0570 @ 004d0570 ==== 
 * signature: undefined FUN_004d0570(void)
 * body: 004d0570-004d05fa
 */

undefined4 * __fastcall FUN_004d0570(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    puVar2[2] = 0;
    FUN_004dcef0();
    FUN_004dcef0();
    *puVar2 = &PTR_FUN_006196d4;
    if (puVar2[2] != 0) {
      FUN_004019a0();
    }
    puVar2[2] = 0;
    puVar2[7] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x11c);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004e1800(iVar1);
  iVar1 = puVar2[2];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004e1840(iVar1);
  return puVar2;
}


