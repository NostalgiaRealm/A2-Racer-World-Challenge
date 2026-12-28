
/* ==== FUN_00541b90 @ 00541b90 ==== 
 * signature: undefined FUN_00541b90(void)
 * body: 00541b90-00541c9c
 */

undefined1 __thiscall FUN_00541b90(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined1 uVar5;
  float10 fVar6;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  fVar2 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x16c);
  uVar5 = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  *(float *)(param_1 + 0x16c) = fVar2;
  if (0.14285715 < fVar2) {
    if (0.16285715 < fVar2) {
      fVar6 = (float10)FUN_0055a3ea();
      *(float *)(param_1 + 0x16c) = (float)fVar6;
    }
    pfVar3 = (float *)(iVar4 + 0xf8);
    iVar4 = 4;
    puVar1 = local_4;
    do {
      puVar1 = (undefined4 *)((float)puVar1 + *pfVar3);
      pfVar3 = pfVar3 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (0.3 < (float)puVar1 * 0.25) {
      param_2 = 0x3f400000;
      uVar5 = 1;
      goto LAB_00541c43;
    }
  }
  param_2 = 0;
LAB_00541c43:
  FUN_00499270(&local_4,*(undefined4 *)(param_1 + 0x144));
  if ((local_4 != (undefined4 *)0x0) && (FUN_0049c780(param_2), local_4 != (undefined4 *)0x0)) {
    iVar4 = local_4[1];
    local_4[1] = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  return uVar5;
}


