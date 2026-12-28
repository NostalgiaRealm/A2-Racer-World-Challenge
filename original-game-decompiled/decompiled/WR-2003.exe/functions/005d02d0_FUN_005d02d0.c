
/* ==== FUN_005d02d0 @ 005d02d0 ==== 
 * signature: undefined FUN_005d02d0(void)
 * body: 005d02d0-005d04a8
 */

undefined4 __thiscall FUN_005d02d0(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *unaff_EBX;
  undefined4 *puVar7;
  
  piVar1 = param_1 + 3;
  iVar3 = (**(code **)(param_1[3] + 4))(param_2);
  for (puVar4 = *(undefined4 **)(param_1[6] + iVar3 * 4); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[2]) {
    cVar2 = (**(code **)(*piVar1 + 8))(param_2,*puVar4);
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)puVar4[1];
      unaff_EBX = param_1;
      if ((uint)puVar4[(uint)*(byte *)(puVar4 + 10) * 4 + 5] < param_2) {
        piVar1 = (int *)puVar4[*(byte *)(puVar4 + 10)];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          puVar4[*(byte *)(puVar4 + 10)] = 0;
        }
        puVar4[(uint)*(byte *)(puVar4 + 10) * 4 + 5] = param_2;
      }
      goto LAB_005d0400;
    }
  }
  puVar4 = (undefined4 *)FUN_00423d90(0x2c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar7 = puVar4 + 2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *(undefined1 *)(puVar4 + 10) = 0;
  }
  puVar4[(uint)*(byte *)(puVar4 + 10) * 4 + 5] = param_2;
  puVar4[(*(byte *)(puVar4 + 10) + 1) * 4] = param_2;
  iVar3 = (**(code **)(*piVar1 + 4))(param_2);
  puVar7 = *(undefined4 **)(param_1[6] + iVar3 * 4);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      iVar3 = FUN_0047bb40(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar3,param_2,puVar4);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1[6] + param_2 * 4);
      *(int *)(param_1[6] + param_2 * 4) = iVar3;
      param_1[4] = param_1[4] + 1;
LAB_005d0400:
      puVar4[(uint)*(byte *)(puVar4 + 10) * 4 + 3] = unaff_EBX[2];
      puVar4[(*(byte *)(puVar4 + 10) + 1) * 4] = param_2;
      bVar5 = *(byte *)(puVar4 + 10);
      uVar6 = (uint)bVar5;
      if ((puVar4[uVar6] == 0) &&
         ((iVar3 = (**(code **)(*(int *)*unaff_EBX + 0x14))
                             ((int *)*unaff_EBX,puVar4 + uVar6 * 4 + 2,puVar4 + uVar6,0), iVar3 != 0
          || (bVar5 = *(byte *)(puVar4 + 10), puVar4[bVar5] == 0)))) {
        puVar4[(uint)*(byte *)(puVar4 + 10) * 4 + 5] = 0;
        return 0;
      }
      *(byte *)(puVar4 + 10) = bVar5 ^ 1;
      return puVar4[(bVar5 ^ 1) ^ 1];
    }
    cVar2 = (**(code **)(*piVar1 + 8))(param_2,*puVar7);
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar7);
      (**(code **)(*piVar1 + 0xc))(puVar7,param_2,puVar4);
      goto LAB_005d0400;
    }
    puVar7 = (undefined4 *)puVar7[2];
  } while( true );
}


