
/* ==== FUN_0049d870 @ 0049d870 ==== 
 * signature: undefined FUN_0049d870(void)
 * body: 0049d870-0049da7a
 */

void __thiscall FUN_0049d870(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  
  if (param_3 == 0) {
    uVar2 = **(undefined4 **)(param_1 + 0x58);
    if ((DAT_006656b5 & 1) == 0) {
      DAT_006656b5 = DAT_006656b5 | 1;
      DAT_006656d4 = 0x38;
    }
    for (puVar3 = *(undefined4 **)(param_1 + 0x30); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      *(uint *)((int)puVar3 + (8 - DAT_006656d4)) =
           *(uint *)((int)puVar3 + (8 - DAT_006656d4)) & 0xfffff7ff;
    }
    if ((DAT_006656f4 & 1) == 0) {
      DAT_006656f4 = DAT_006656f4 | 1;
      DAT_006656cc = 0x48;
    }
    for (puVar3 = *(undefined4 **)(param_1 + 0x2c); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      piVar8 = (int *)((int)puVar3 - DAT_006656cc);
      if ((((piVar8[0x1f] == 0) && (uVar1 = piVar8[2], (uVar1 >> 4 & 1) == 0)) &&
          ((uVar1 >> 7 & 1) != 0)) &&
         (((uVar1 >> 8 & 1) == 0 && (piVar8[0x20] != *(int *)(*(int *)(param_2 + 0xc) + 0x48))))) {
        (**(code **)(*piVar8 + 8))(param_2,0);
        FUN_0046cdb0(5,0);
        piVar8[0x20] = *(int *)(*(int *)(param_2 + 0xc) + 0x48);
      }
    }
    iVar4 = *(int *)(param_1 + 0x60);
    if ((DAT_006656e4 & 1) == 0) {
      DAT_006656e4 = DAT_006656e4 | 1;
      DAT_00665764 = 0x38;
    }
    for (puVar3 = *(undefined4 **)(param_1 + 0x30); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      piVar8 = (int *)((int)puVar3 - DAT_00665764);
      if (iVar4 == 0) {
        piVar8[2] = piVar8[2] | 0x800;
      }
      bVar6 = (byte)((uint)piVar8[2] >> 0xb);
      param_2._1_3_ = (undefined3)(param_2 >> 8);
      param_2 = CONCAT31(param_2._1_3_,bVar6) & 0xffffff01;
      if ((bVar6 & 1) != ((byte)((uint)piVar8[2] >> 10) & 1)) {
        FUN_0046cdb0(10,param_2);
        (**(code **)(*piVar8 + 0x1c))();
      }
    }
    FUN_0060dd00(uVar2);
  }
  else if (param_3 == 1) {
    if ((DAT_006656f4 & 1) == 0) {
      DAT_006656f4 = DAT_006656f4 | 1;
      DAT_006656cc = 0x48;
    }
    piVar8 = *(int **)(param_1 + 0x2c);
    if (piVar8 != (int *)0x0) {
      do {
        piVar7 = (int *)((int)piVar8 - DAT_006656cc);
        if (((piVar7[0x1f] == 0) && (uVar1 = piVar7[2], (uVar1 >> 4 & 1) == 0)) &&
           (((uVar1 >> 7 & 1) != 0 &&
            (((uVar1 >> 8 & 1) == 0 && (cVar5 = FUN_004a0720(param_2,1), cVar5 == '\0')))))) {
          (**(code **)(*piVar7 + 8))(param_2,1);
          FUN_004a05a0(param_2,1);
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      return;
    }
  }
  return;
}


