
/* ==== FUN_0041aea0 @ 0041aea0 ==== 
 * signature: undefined FUN_0041aea0(void)
 * body: 0041aea0-0041afdc
 */

undefined4 * FUN_0041aea0(void)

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
  
  FUN_00403800();
  puVar2 = (undefined4 *)FUN_0047bbc0(0x1160);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00505db0(3,&DAT_006632ec,&DAT_006631a4,&DAT_00663338);
  *puVar2 = &PTR_FUN_00614edc;
  iVar1 = DAT_00663310 + 6;
  if ((DAT_0066325c & 0x10) == 0) {
    DAT_0066325c = DAT_0066325c | 0x10;
    FUN_00477f20();
    FUN_0055861d(FUN_0041b020);
  }
  if (DAT_00638cf4 != '\0') {
    cVar5 = 'C';
    DAT_00638cf4 = '\0';
    local_4 = CONCAT31(local_4._1_3_,0x43);
    iVar6 = 0x43;
    do {
      FUN_004774b0(&local_8,s__c___s_0063b41c,iVar6,iVar1);
      iVar3 = FUN_0055912d(local_8 + 6,0);
      if (iVar3 != -1) {
        FUN_004781e0(local_4);
      }
      FUN_004780a0();
      cVar5 = cVar5 + '\x01';
      iVar6 = iVar6 + 1;
      local_4 = CONCAT31(local_4._1_3_,cVar5);
    } while (cVar5 < '[');
  }
  uVar7 = 0;
  if (*(short *)(DAT_006632b8 + 2) != 0) {
    do {
      piVar4 = (int *)FUN_004774b0(&local_4,&DAT_0063b414,(int)*(char *)(DAT_006632b8 + 6 + uVar7));
      FUN_004fc800(s_file__0063b40c,*piVar4 + 6);
      FUN_004780a0();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(DAT_006632b8 + 2));
  }
  return puVar2;
}


