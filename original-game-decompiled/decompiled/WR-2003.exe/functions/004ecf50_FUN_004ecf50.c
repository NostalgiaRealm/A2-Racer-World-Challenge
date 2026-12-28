
/* ==== FUN_004ecf50 @ 004ecf50 ==== 
 * signature: undefined FUN_004ecf50(void)
 * body: 004ecf50-004ed07d
 */

void __thiscall FUN_004ecf50(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_c [12];
  
  iVar3 = param_1[0x25];
  if ((iVar3 != 0) && (iVar2 = FUN_004f0a70(param_3), -1 < iVar2)) {
    param_3 = *(int *)(*(int *)(iVar3 + 8) + iVar2 * 4) + 0xc;
  }
  iVar3 = param_1[0x22];
  if ((param_1[0x26] != 0) && (cVar1 = FUN_004a0e90((char)iVar3,param_3), cVar1 != '\0')) {
    bVar4 = (char)iVar3 == '\0';
    if (bVar4) {
      if (param_1[0x26] != 0) {
        if (((uint)param_1[2] >> 3 & 1) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = param_1[0x1b];
        }
        FUN_0040e7d0(*(float *)(iVar3 + 0x84) * 0.1,*(float *)(iVar3 + 0x88) * 0.1,
                     *(float *)(iVar3 + 0x8c) * 0.1);
        FUN_004b1d20(local_c);
      }
      FUN_004b1940((char)param_1[0x27]);
      param_1[0x29] = 0;
    }
    else {
      FUN_004b1b70();
    }
    if ((bool)(char)param_1[0x22] != bVar4) {
      *(bool *)(param_1 + 0x22) = bVar4;
      (**(code **)(*param_1 + 0x44))();
    }
  }
  FUN_004a03d0(param_2,param_3);
  return;
}


