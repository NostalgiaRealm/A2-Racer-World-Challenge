
/* ==== FUN_00558cc4 @ 00558cc4 ==== 
 * signature: undefined FUN_00558cc4(void)
 * body: 00558cc4-00558d54
 */

undefined * FUN_00558cc4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8;
  
  uVar3 = 0;
  uVar1 = FUN_00562146(local_1c,&local_8,param_1,0,0,0,0);
  if ((uVar1 & 4) == 0) {
    iVar2 = FUN_00561749(local_1c,&local_10);
    if (((uVar1 & 2) != 0) || (iVar2 == 1)) {
      uVar3 = 0x80;
    }
    if (((uVar1 & 1) != 0) || (iVar2 == 2)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    local_10 = 0;
    uStack_c = 0;
  }
  *(uint *)PTR_DAT_00640f30 = uVar3;
  *(int *)(PTR_DAT_00640f30 + 4) = local_8 - param_1;
  *(ulonglong *)(PTR_DAT_00640f30 + 0x10) = CONCAT44(uStack_c,local_10);
  return PTR_DAT_00640f30;
}


