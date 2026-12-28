
/* ==== FUN_0041a9d0 @ 0041a9d0 ==== 
 * signature: undefined FUN_0041a9d0(void)
 * body: 0041a9d0-0041ab0c
 */

undefined4 * FUN_0041a9d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int local_8;
  undefined4 local_4;
  
  FUN_00403770();
  puVar2 = (undefined4 *)FUN_00479a60(0x1040);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_005012a0(3,&DAT_00654e0c,&DAT_00654cc4,&DAT_00654e54);
  *puVar2 = &PTR_FUN_00608ee4;
  iVar1 = DAT_00654e30 + 6;
  if ((DAT_00654d7c & 0x10) == 0) {
    DAT_00654d7c = DAT_00654d7c | 0x10;
    FUN_00475cf0();
    FUN_00552acd(FUN_0041ab20);
  }
  if (DAT_0062acf4 != '\0') {
    cVar5 = 'C';
    DAT_0062acf4 = '\0';
    local_4 = CONCAT31(local_4._1_3_,0x43);
    iVar6 = 0x43;
    do {
      FUN_00475330(&local_8,s__c___s_0062d32c,iVar6,iVar1);
      iVar3 = FUN_005535dd(local_8 + 6,0);
      if (iVar3 != -1) {
        FUN_00475fb0(local_4);
      }
      FUN_00475e70();
      cVar5 = cVar5 + '\x01';
      iVar6 = iVar6 + 1;
      local_4 = CONCAT31(local_4._1_3_,cVar5);
    } while (cVar5 < '[');
  }
  uVar7 = 0;
  if (*(short *)(DAT_00654dd8 + 2) != 0) {
    do {
      piVar4 = (int *)FUN_00475330(&local_4,&DAT_0062d324,(int)*(char *)(DAT_00654dd8 + 6 + uVar7));
      FUN_004f7d70(s_file__0062d31c,*piVar4 + 6);
      FUN_00475e70();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(DAT_00654dd8 + 2));
  }
  return puVar2;
}


