
/* ==== FUN_005ca440 @ 005ca440 ==== 
 * signature: undefined FUN_005ca440(void)
 * body: 005ca440-005ca6d8
 */

undefined4 __thiscall
FUN_005ca440(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  uVar4 = param_5;
  puVar3 = param_3;
  cVar5 = FUN_005ca3b0(param_2,param_3,param_4,param_5);
  if (cVar5 == '\0') {
    puVar1 = *(uint **)(param_1 + 0x80);
    puVar7 = *(undefined4 **)(puVar1[7] + (uVar4 >> 0xb & 0xff) * 4);
    if (puVar7 == (undefined4 *)0x0) {
LAB_005ca52a:
      param_3 = (undefined4 *)0x0;
    }
    else {
      do {
        if (puVar7[2] == param_5) {
          if (puVar7 == (undefined4 *)0x0) goto LAB_005ca52a;
          param_3 = puVar7;
          if ((uint)puVar7[4] < *puVar1) {
            puVar3[3] = *(undefined4 *)(param_2 + 0x54);
            puVar3[7] = puVar1;
            puVar7[7] = 0;
            *puVar3 = *puVar7;
            puVar3[1] = puVar7[1];
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar3[2] = param_5;
            *(undefined1 *)(puVar3 + 6) = 0;
            puVar3[5] = *(undefined4 *)(param_2 + 0x48);
            FUN_005d0e20(*(undefined4 *)(param_2 + 0x44));
            FUN_005d0030(puVar3,puVar7);
            puVar1[4] = puVar1[4] + 1;
            puVar1[3] = puVar1[3] + 1;
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
            return 1;
          }
          break;
        }
        puVar7 = (undefined4 *)puVar7[8];
        param_3 = puVar7;
      } while (puVar7 != (undefined4 *)0x0);
    }
    local_8 = param_5 >> 9 & 0xf;
    local_c = 0xf;
    local_4 = local_8;
    do {
      puVar6 = (undefined4 *)FUN_005cfd60(&local_8,&local_c,0);
      puVar7 = param_3;
      if (puVar6 == (undefined4 *)0x0) {
        if (param_3 != (undefined4 *)0x0) {
          iVar2 = *(int *)(param_1 + 0x80);
          puVar3[3] = *(undefined4 *)(param_2 + 0x54);
          puVar3[7] = iVar2;
          param_3[7] = 0;
          *puVar3 = *param_3;
          puVar3[1] = param_3[1];
          *param_3 = 0;
          param_3[1] = 0;
          puVar3[2] = param_5;
          *(undefined1 *)(puVar3 + 6) = 0;
          puVar3[5] = *(undefined4 *)(param_2 + 0x48);
          FUN_005d0e20(*(undefined4 *)(param_2 + 0x44));
          FUN_005d0030(puVar3,puVar7);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
          return 1;
        }
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x10;
        param_3 = (undefined4 *)0xf;
        do {
          puVar7 = (undefined4 *)FUN_005cfd60(&local_4,&param_3,1);
          if (puVar7 == (undefined4 *)0x0) {
            *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20;
            return 0;
          }
          iVar2 = *(int *)(param_1 + 0x80);
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) - puVar7[5];
          (**(code **)(*(int *)*puVar7 + 8))((int *)*puVar7);
          *puVar7 = 0;
          puVar7[1] = 0;
          FUN_005cfed0(puVar7);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          cVar5 = FUN_005ca3b0(param_2,puVar3,param_4,param_5);
        } while (cVar5 == '\0');
        return 1;
      }
      iVar2 = *(int *)(param_1 + 0x80);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) - puVar6[5];
      (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
      *puVar6 = 0;
      puVar6[1] = 0;
      FUN_005cfed0(puVar6);
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      cVar5 = FUN_005ca3b0(param_2,puVar3,param_4,param_5);
    } while (cVar5 == '\0');
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 4;
  }
  return 1;
}


