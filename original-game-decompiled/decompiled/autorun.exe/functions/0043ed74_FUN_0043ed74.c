
/* ==== FUN_0043ed74 @ 0043ed74 ==== 
 * signature: undefined __register FUN_0043ed74(int * param_1, int param_2)
 * body: 0043ed74-0043ee0d
 */

void FUN_0043ed74(int *param_1,int param_2)

{
  int iVar1;
  SHORT SVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte bVar4;
  
  SVar2 = GetKeyState(0x12);
  if (-1 < SVar2) {
    if (*(short *)(param_2 + 4) == 9) {
      SVar2 = GetKeyState(0x11);
      if (-1 < SVar2) {
        bVar4 = 1;
        SVar2 = GetKeyState(0x10);
        FUN_0042b020(param_1,param_1[0x82],CONCAT31((int3)((uint)extraout_ECX_00 >> 8),-1 < SVar2),
                     bVar4);
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
    else if ((ushort)(*(short *)(param_2 + 4) - 0x25U) < 4) {
      iVar1 = param_1[0x82];
      if (iVar1 == 0) {
        return;
      }
      if ((*(short *)(param_2 + 4) == 0x27) || (*(short *)(param_2 + 4) == 0x28)) {
        uVar3 = CONCAT31((int3)((uint)extraout_ECX >> 8),1);
      }
      else {
        uVar3 = 0;
      }
      FUN_0042b020(*(int **)(iVar1 + 0x24),iVar1,uVar3,0);
      *(undefined4 *)(param_2 + 0xc) = 1;
      return;
    }
  }
  FUN_0042a01c((int)param_1,param_2);
  return;
}


