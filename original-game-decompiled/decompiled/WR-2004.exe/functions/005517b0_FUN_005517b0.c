
/* ==== FUN_005517b0 @ 005517b0 ==== 
 * signature: undefined FUN_005517b0(void)
 * body: 005517b0-00551849
 */

void __thiscall FUN_005517b0(int param_1,float param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(*(int *)(param_1 + 0x1c) + 8) != 0)) {
    fVar1 = param_3;
    if (param_3 == 0.0) {
      fVar1 = 0.001;
    }
    FUN_006063d0(param_2 / fVar1);
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(*(int *)(param_1 + 0x58) + 8) != 0)) {
    uVar2 = __ftol();
    uVar2 = FUN_00475330(&param_3,&DAT_00640454,uVar2);
    FUN_004710f0(uVar2);
    FUN_00475e70();
    FUN_006060c0();
  }
  return;
}


