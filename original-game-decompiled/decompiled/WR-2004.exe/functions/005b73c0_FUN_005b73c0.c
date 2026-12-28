
/* ==== FUN_005b73c0 @ 005b73c0 ==== 
 * signature: undefined FUN_005b73c0(void)
 * body: 005b73c0-005b747d
 */

void __thiscall FUN_005b73c0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  if ((uVar1 & 0x20) != 0) {
    FUN_0058ad50();
    return;
  }
  if ((uVar1 & 0x40) != 0) {
    if ((uVar1 & 0x2000) == 0) {
      FUN_0058ab40(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                   *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
                   *(undefined4 *)(param_2 + 0xc));
      return;
    }
    FUN_0058ab40(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                 *(undefined4 *)(param_2 + 0x18),0,*(undefined4 *)(param_2 + 0xc));
    return;
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 0x31545844) {
    *param_1 = 4;
  }
  else if (iVar2 == 0x33545844) {
    *param_1 = 5;
  }
  else if (iVar2 == 0x35545844) {
    *param_1 = 6;
  }
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  uVar1 = DAT_00643760;
  bVar3 = (byte)DAT_00658cdc;
  param_1[7] = 0;
  param_1[6] = *param_1 << (bVar3 & 0x1f) & uVar1;
  return;
}


