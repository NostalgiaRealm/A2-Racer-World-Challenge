
/* ==== FUN_005028e0 @ 005028e0 ==== 
 * signature: undefined FUN_005028e0(void)
 * body: 005028e0-0050294e
 */

void __thiscall FUN_005028e0(int param_1,int *param_2,int *param_3)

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
      if (DAT_0065724c == 0) {
        FUN_004acff0();
      }
      FUN_004adbc0(uVar1,*param_3 + 6,uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_2 + 1));
  }
  return;
}


