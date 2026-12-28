
/* ==== FUN_0047b380 @ 0047b380 ==== 
 * signature: undefined FUN_0047b380(void)
 * body: 0047b380-0047b425
 */

void __thiscall FUN_0047b380(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_4 [4];
  
  iVar1 = FUN_0055a250(*param_1 + 6,0x3d);
  FUN_00478020(param_1,0,(iVar1 - *param_1) + -6);
  if ((DAT_006645e8 & 1) == 0) {
    DAT_006645e8 = DAT_006645e8 | 1;
    FUN_00477f50(&DAT_0063fd1c);
    FUN_0055861d(FUN_0047b430);
  }
  puVar3 = &param_2;
  uVar2 = param_2;
  FUN_004779e0(local_4,&DAT_006645e4);
  uVar2 = FUN_004779e0(puVar3,uVar2);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


