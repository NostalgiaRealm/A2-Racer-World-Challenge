
/* ==== FUN_00507490 @ 00507490 ==== 
 * signature: undefined FUN_00507490(void)
 * body: 00507490-005074fe
 */

void __thiscall FUN_00507490(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 1) {
    uVar2 = 1;
  }
  else if (iVar3 == 2) {
    uVar2 = 2;
  }
  else if (iVar3 == 3) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  iVar3 = 0;
  if ((short)param_2[1] != 0) {
    do {
      uVar1 = *(undefined4 *)(*param_2 + iVar3 * 4);
      if (DAT_00665798 == 0) {
        FUN_004af9f0();
      }
      FUN_004b0740(uVar1,*param_3 + 6,uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_2 + 1));
  }
  return;
}


