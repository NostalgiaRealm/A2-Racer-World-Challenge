
/* ==== FUN_0055e7f4 @ 0055e7f4 ==== 
 * signature: undefined FUN_0055e7f4(void)
 * body: 0055e7f4-0055e884
 */

undefined * FUN_0055e7f4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8;
  
  uVar3 = 0;
  uVar1 = FUN_00567c76(local_1c,&local_8,param_1,0,0,0,0);
  if ((uVar1 & 4) == 0) {
    iVar2 = FUN_00567279(local_1c,&local_10);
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
  *(uint *)PTR_DAT_0064f540 = uVar3;
  *(int *)(PTR_DAT_0064f540 + 4) = local_8 - param_1;
  *(ulonglong *)(PTR_DAT_0064f540 + 0x10) = CONCAT44(uStack_c,local_10);
  return PTR_DAT_0064f540;
}


