
/* ==== FUN_0054afe0 @ 0054afe0 ==== 
 * signature: undefined FUN_0054afe0(void)
 * body: 0054afe0-0054b183
 */

int FUN_0054afe0(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = param_3;
  iVar1 = *(int *)(param_3 + 0xc);
  uVar8 = (uint)*(ushort *)(*(int *)(*(int *)(iVar1 + 0x60) + 0x14) + 0xc);
  FUN_0054ae30(param_3,0);
  iVar5 = FUN_004d7910();
  if ((param_1 == 2) || (param_1 == 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((param_1 == 2) || (param_1 == 3)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  param_3 = CONCAT31(param_3._1_3_,*(char *)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x11) == '\0')
  ;
  iVar6 = FUN_0054ae30(iVar6,0);
  iVar6 = *(int *)(*(int *)(iVar6 + 0xa0) + 8);
  local_c = *(undefined4 *)(iVar6 + 0x1c0);
  local_8 = *(undefined4 *)(iVar6 + 0x1c4);
  local_4 = *(undefined4 *)(iVar6 + 0x1c8);
  if (bVar3) {
    param_1 = param_2 * 2;
  }
  else {
    param_1 = param_2;
  }
  if ((int)uVar8 >> 1 < (int)param_1) {
    param_1 = (int)uVar8 >> 1;
  }
  if ((char)param_3 == '\0') {
    bVar3 = !bVar3;
  }
  iVar6 = FUN_00559d5a();
  iVar6 = iVar6 % 3 + 9;
  do {
    if ((int)param_1 <= iVar6) {
      return 0;
    }
    if (bVar3) {
      iVar7 = iVar6 + iVar5;
      if ((int)uVar8 <= iVar7) {
        iVar7 = iVar7 - uVar8;
      }
    }
    else {
      iVar7 = iVar5 - iVar6;
      if (iVar7 < 0) {
        iVar7 = iVar7 + uVar8;
      }
    }
    param_2 = param_2 & 0xffffff00;
    puVar9 = (undefined4 *)0x0;
    iVar7 = FUN_0054b190(iVar1,iVar7,&param_2);
    if ((char)param_2 == '\0') {
      cVar4 = FUN_0054a630(iVar7 + 8,&local_c);
      if (cVar4 != '\0') {
        param_2 = CONCAT31(param_2._1_3_,1);
        puVar9 = &local_c;
        goto LAB_0054b14a;
      }
      if ((char)param_2 != '\0') goto LAB_0054b14a;
    }
    else {
LAB_0054b14a:
      iVar7 = FUN_0054a5a0(iVar7,uVar2,puVar9);
      if (iVar7 != 0) {
        return iVar7;
      }
    }
    iVar7 = FUN_00559d5a();
    iVar6 = iVar6 + 1 + iVar7 % 3;
  } while( true );
}


