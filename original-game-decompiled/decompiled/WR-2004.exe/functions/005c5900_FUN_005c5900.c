
/* ==== FUN_005c5900 @ 005c5900 ==== 
 * signature: undefined FUN_005c5900(void)
 * body: 005c5900-005c594d
 */

void __fastcall FUN_005c5900(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1[2] != 0) {
    iVar2 = param_1[3];
    do {
      iVar1 = *(int *)(iVar2 + uVar3 * 4);
      while (iVar1 != 0) {
        *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(iVar1 + 8);
        (**(code **)(*param_1 + 0x10))(iVar1);
        FUN_00479a20(iVar1,0xc);
        iVar2 = param_1[3];
        iVar1 = *(int *)(iVar2 + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[2]);
  }
  param_1[1] = 0;
  return;
}


