
/* ==== FUN_004f0c80 @ 004f0c80 ==== 
 * signature: undefined FUN_004f0c80(void)
 * body: 004f0c80-004f0cfb
 */

undefined4 FUN_004f0c80(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (*(short *)(param_2 + 8) != 0) {
    if (*param_1 == 0) {
      puVar3 = (undefined4 *)FUN_00423d90(0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined2 *)(puVar3 + 3) = 0;
        *(undefined2 *)((int)puVar3 + 0xe) = 0;
        *puVar3 = &PTR_FUN_0061a058;
        puVar3[1] = puVar3[1] + 1;
      }
      puVar2 = (undefined4 *)*param_1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      *param_1 = (int)puVar3;
    }
    uVar4 = FUN_004f0ac0(param_2,param_3);
    return uVar4;
  }
  return 0;
}


