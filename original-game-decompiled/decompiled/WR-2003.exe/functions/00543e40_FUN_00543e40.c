
/* ==== FUN_00543e40 @ 00543e40 ==== 
 * signature: undefined FUN_00543e40(void)
 * body: 00543e40-00544009
 */

void __fastcall FUN_00543e40(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  
  iVar1 = FUN_0046ae30(param_1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_00544010(iVar1);
  puVar2 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar2 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[7] = 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_00407c60(1,0);
  FUN_00407c60(1,9);
  FUN_00407c60(1,0xd);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0041b6b0(puVar2);
  puVar3 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    puVar3[6] = 0xbf800000;
    *puVar3 = &PTR_FUN_00619508;
    FUN_004ca690(0);
    FUN_00407c60(0,0);
    FUN_004ca690(0);
    FUN_00407c60(1,2);
    FUN_00407c30(0xff,0xff,3);
  }
  FUN_004ca690(0);
  FUN_00407c60(0,0);
  FUN_00407c60(0,1);
  uVar4 = extraout_ECX;
  FUN_0041b670(puVar3);
  FUN_0041b6b0(uVar4);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_004019a0();
  }
  FUN_0056c210();
  FUN_004fbcc0();
  return;
}


