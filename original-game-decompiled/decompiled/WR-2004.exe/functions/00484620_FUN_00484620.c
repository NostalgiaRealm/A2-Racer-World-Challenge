
/* ==== FUN_00484620 @ 00484620 ==== 
 * signature: undefined FUN_00484620(void)
 * body: 00484620-004846af
 */

void __fastcall FUN_00484620(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x18);
  local_4 = param_1;
  if (uVar2 != 0) {
    iVar3 = 0;
    do {
      if (param_1[0x1b] == 0) {
        FUN_0056ded0(*(undefined4 *)(param_1[0x17] + iVar3));
      }
      else if (((param_1[0x1b] == 1) &&
               ((**(code **)(*(int *)param_1[3] + 0xa0))
                          (&local_4,*(undefined4 *)(param_1[0x17] + 4 + iVar3)),
               local_4 != (undefined4 *)0x0)) &&
              (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)*local_4)(1);
      }
      iVar3 = iVar3 + 0xc;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (param_1[0x1b] == 1) {
    FUN_005668b0(0,1);
    FUN_00566b50();
    FUN_00566ed0();
  }
  return;
}


