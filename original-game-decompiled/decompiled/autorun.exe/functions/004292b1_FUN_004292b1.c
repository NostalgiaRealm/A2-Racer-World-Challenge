
/* ==== FUN_004292b1 @ 004292b1 ==== 
 * signature: undefined __register FUN_004292b1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004292b1-00429303
 */

void FUN_004292b1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0040e714((short)param_3,(undefined2)param_4);
  iVar2 = FUN_004259c8(param_1,0xb038,param_2,uVar1);
  if ((-1 < iVar2) && (*(short *)(param_1 + 0x18a) != 0)) {
    (**(code **)(param_1 + 0x188))(*(undefined4 *)(param_1 + 0x18c),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}


