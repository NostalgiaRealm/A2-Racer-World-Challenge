
/* ==== FUN_00447a04 @ 00447a04 ==== 
 * signature: undefined __register FUN_00447a04(void)
 * body: 00447a04-00447b6d
 */

void FUN_00447a04(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 *local_28;
  code *local_24;
  code *local_20;
  undefined *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x4;
  do {
    local_8 = 0;
    local_10 = local_10 + -1;
  } while (local_10 != (undefined *)0x0);
  local_24 = thunk_FUN_00403480;
  local_28 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  FUN_00442b84(*(undefined4 *)PTR_DAT_00449c80,(int *)&local_10);
  FUN_00407fe8(local_10,(int *)&local_c);
  FUN_00403cb4((int *)&stack0xffffffec,local_c,(undefined4 *)"autorun.dat");
  uVar1 = FUN_00407f58(unaff_EBX);
  if ((char)uVar1 != '\0') {
    FUN_00403cb4((int *)&stack0xffffffe8,local_c,(undefined4 *)"autorun.dat");
    piVar2 = FUN_00445a38((int *)&PTR_FUN_004459dc,'\x01',unaff_ESI);
    piVar3 = FUN_0044659c((int *)FUN_0044658c,'\x01',extraout_ECX);
    (**(code **)*piVar2)(piVar2,"Language",DAT_0044a838,&local_8,0);
    iVar4 = FUN_00403c68(local_8);
    if (0 < iVar4) {
      FUN_00446618((int)piVar3,local_8);
      FUN_004467bc((int)piVar3,0,(int *)&stack0xffffffe4);
      FUN_00403a3c(&DAT_0044a85c,unaff_EDI);
      FUN_004467bc((int)piVar3,1,(int *)&local_20);
      FUN_00403a3c(&DAT_0044a860,(undefined4 *)local_20);
    }
    (**(code **)*piVar2)(piVar2,"TITLE",DAT_0044a838,&local_24,0);
    FUN_00403a3c(&DAT_0044a858,(undefined4 *)local_24);
    (**(code **)*piVar2)(piVar2,"INSERT_CD",(&PTR_DAT_00449a20)[DAT_0044a834],&local_28,0);
    FUN_00403a3c(&DAT_0044a874,local_28);
    FUN_00402d60(piVar2);
    FUN_00402d60(piVar3);
  }
  *in_FS_OFFSET = local_28;
  local_20 = FUN_00447b75;
  local_24 = (code *)0x447b6d;
  FUN_00403a0c((int *)&local_28,9);
  return;
}


