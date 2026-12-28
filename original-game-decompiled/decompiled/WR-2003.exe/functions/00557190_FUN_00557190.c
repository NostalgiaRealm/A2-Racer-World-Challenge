
/* ==== FUN_00557190 @ 00557190 ==== 
 * signature: undefined FUN_00557190(void)
 * body: 00557190-00557229
 */

void __thiscall FUN_00557190(int param_1,float param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(*(int *)(param_1 + 0x1c) + 8) != 0)) {
    fVar1 = param_3;
    if (param_3 == 0.0) {
      fVar1 = 0.001;
    }
    FUN_00612a20(param_2 / fVar1);
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(*(int *)(param_1 + 0x58) + 8) != 0)) {
    uVar2 = __ftol();
    uVar2 = FUN_004774b0(&param_3,&DAT_0064ea64,uVar2);
    FUN_00473070(uVar2);
    FUN_004780a0();
    FUN_00612740();
  }
  return;
}


