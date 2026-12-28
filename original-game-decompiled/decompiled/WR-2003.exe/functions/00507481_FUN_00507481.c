
/* ==== FUN_00507481 @ 00507481 ==== 
 * signature: undefined FUN_00507481(void)
 * body: 00507481-0050748f
 */

/* WARNING: Removing unreachable block (ram,0x00507485) */

uint FUN_00507481(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = (in_EAX | 0xe8) ^ 0x55;
  if (uVar2 == 1) {
    uVar3 = 1;
    uVar2 = 0;
  }
  else if (uVar2 == 2) {
    uVar3 = 2;
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 - 3;
    if (uVar2 == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 0;
    }
  }
  iVar4 = 0;
  if ((short)param_2[1] != 0) {
    do {
      uVar1 = *(undefined4 *)(*param_2 + iVar4 * 4);
      if (DAT_00665798 == 0) {
        FUN_004af9f0();
      }
      FUN_004b0740(uVar1,*param_3 + 6,uVar3);
      iVar4 = iVar4 + 1;
      uVar2 = (uint)*(ushort *)(param_2 + 1);
    } while (iVar4 < (int)uVar2);
  }
  return uVar2;
}


