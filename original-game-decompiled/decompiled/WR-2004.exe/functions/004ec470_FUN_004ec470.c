
/* ==== FUN_004ec470 @ 004ec470 ==== 
 * signature: undefined FUN_004ec470(void)
 * body: 004ec470-004ec4e7
 */

undefined4 FUN_004ec470(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (*(short *)(param_2 + 8) != 0) {
    if (*param_1 == 0) {
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined2 *)(puVar3 + 3) = 0;
        *(undefined2 *)((int)puVar3 + 0xe) = 0;
        *puVar3 = &PTR_FUN_0060e060;
        puVar3[1] = puVar3[1] + 1;
      }
      puVar2 = (undefined4 *)*param_1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      *param_1 = (int)puVar3;
    }
    uVar4 = FUN_004ec2c0(param_2,param_3);
    return uVar4;
  }
  return 0;
}


