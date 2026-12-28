
/* ==== FUN_0054ed90 @ 0054ed90 ==== 
 * signature: undefined FUN_0054ed90(void)
 * body: 0054ed90-0054edce
 */

void __fastcall FUN_0054ed90(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  
  puVar4 = &stack0x00000004;
  puVar3 = &DAT_0063158c;
  piVar1 = (int *)FUN_0054ed40(&DAT_0063158c,puVar4);
  FUN_00478330(*piVar1 + 6,puVar3);
  FUN_00479110(puVar4);
  uVar2 = FUN_00475480();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  FUN_00475e70();
  return;
}


