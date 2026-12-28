
/* ==== FUN_004476c8 @ 004476c8 ==== 
 * signature: undefined __register FUN_004476c8(void)
 * body: 004476c8-004476c8
 */

void FUN_004476c8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 *puStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  undefined4 **ppuStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined *puStack_c;
  undefined4 *puStack_8;
  
  puStack_18 = (undefined4 *)&stack0xfffffffc;
  iVar3 = 7;
  do {
    puStack_8 = (undefined4 *)0x0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puStack_1c = (undefined4 *)&UNK_004478ce;
  puStack_20 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_20;
  puStack_24 = (undefined4 *)&UNK_004476f6;
  FUN_00442b84(*(undefined4 *)PTR_DAT_00449c80,(int *)&puStack_c);
  puStack_24 = (undefined4 *)&UNK_00447701;
  FUN_00407fe8(puStack_c,(int *)&puStack_8);
  puStack_24 = (undefined4 *)&UNK_00447711;
  FUN_00403cb4((int *)&stack0xfffffff0,puStack_8,(undefined4 *)"autorun.dat");
  puStack_24 = (undefined4 *)&UNK_00447719;
  uVar1 = FUN_00407f58(unaff_EBX);
  if ((char)uVar1 == '\0') {
    puStack_24 = (undefined4 *)&UNK_004478b3;
    FUN_00447664("error : autorun.dat could not be opened");
  }
  else {
    puStack_24 = (undefined4 *)&UNK_00447731;
    FUN_00403cb4((int *)&stack0xffffffec,puStack_8,(undefined4 *)"autorun.dat");
    puStack_24 = (undefined4 *)&UNK_00447740;
    piVar2 = FUN_00445a38((int *)&PTR_FUN_004459dc,'\x01',unaff_ESI);
    puStack_24 = (undefined4 *)0x0;
    ppuStack_28 = &puStack_18;
    puStack_2c = (undefined4 *)&UNK_00447758;
    (**(code **)*piVar2)(piVar2,&UNK_00447910,"DEFAULTGAME_DIR");
    puStack_2c = (undefined4 *)&UNK_00447765;
    FUN_00403a3c(&DAT_0044a864,puStack_18);
    puStack_2c = (undefined4 *)0x0;
    ppuStack_30 = &puStack_1c;
    puStack_34 = (undefined4 *)&UNK_0044777b;
    (**(code **)*piVar2)(piVar2,&UNK_00447910,"GAME_FILENAME");
    puStack_34 = (undefined4 *)&UNK_00447788;
    FUN_00403a3c(&DAT_0044a868,puStack_1c);
    puStack_34 = (undefined4 *)0x0;
    ppuStack_38 = &puStack_20;
    puStack_3c = (undefined4 *)&UNK_0044779e;
    (**(code **)*piVar2)(piVar2,&UNK_00447910,"CHECK_FILE");
    puStack_3c = (undefined4 *)&UNK_004477ab;
    FUN_00403a3c(&DAT_0044a86c,puStack_20);
    puStack_3c = (undefined4 *)0x0;
    (**(code **)*piVar2)(piVar2,&UNK_00447910,"IMAGE_FILE",&puStack_24);
    FUN_00403a3c(&DAT_0044a870,puStack_24);
    (**(code **)*piVar2)(piVar2,&UNK_00447970,"WINROOT",&ppuStack_28,0);
    FUN_00403a3c((int *)&DAT_0044a840,ppuStack_28);
    (**(code **)*piVar2)(piVar2,&UNK_00447970,"SETUPDIR",&puStack_2c,0);
    FUN_00403a3c((int *)&DAT_0044a844,puStack_2c);
    (**(code **)*piVar2)(piVar2,&UNK_00447970,"PROGRAMDIR",&ppuStack_30,0);
    FUN_00403a3c((int *)&DAT_0044a848,ppuStack_30);
    (**(code **)*piVar2)(piVar2,&UNK_00447970,"MAINDIR",&puStack_34,0);
    FUN_00403a3c(&DAT_0044a84c,puStack_34);
    (**(code **)*piVar2)(piVar2,&UNK_00447970,"LANGUAGE",&ppuStack_38,0);
    FUN_00403a3c((int *)&DAT_0044a850,ppuStack_38);
    (**(code **)*piVar2)(piVar2,&UNK_00447970,"VERSION",&puStack_3c,0);
    puStack_24 = (undefined4 *)&UNK_004478a0;
    FUN_00403a3c((int *)&DAT_0044a854,puStack_3c);
    puStack_24 = (undefined4 *)&UNK_004478a7;
    FUN_00402d60(piVar2);
  }
  *in_FS_OFFSET = puStack_20;
  puStack_18 = (undefined4 *)&UNK_004478d5;
  puStack_1c = (undefined4 *)&UNK_004478cd;
  FUN_00403a0c((int *)&puStack_3c,0xe);
  return;
}


