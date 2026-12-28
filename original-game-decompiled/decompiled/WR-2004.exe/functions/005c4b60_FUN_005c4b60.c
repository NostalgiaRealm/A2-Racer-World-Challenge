
/* ==== FUN_005c4b60 @ 005c4b60 ==== 
 * signature: undefined FUN_005c4b60(void)
 * body: 005c4b60-005c4d2b
 */

undefined4 __thiscall FUN_005c4b60(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte bVar7;
  undefined4 *unaff_EBX;
  undefined4 *puVar8;
  
  piVar1 = param_1 + 3;
  iVar4 = (**(code **)(param_1[3] + 4))(param_2);
  for (puVar5 = *(undefined4 **)(param_1[6] + iVar4 * 4); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    cVar3 = (**(code **)(*piVar1 + 8))(param_2,*puVar5);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)puVar5[1];
      if ((undefined4 *)puVar5[(uint)*(byte *)(puVar5 + 10) * 4 + 5] < param_2) {
        piVar1 = (int *)puVar5[*(byte *)(puVar5 + 10)];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          puVar5[*(byte *)(puVar5 + 10)] = 0;
        }
        puVar5[(uint)*(byte *)(puVar5 + 10) * 4 + 5] = param_2;
      }
      goto LAB_005c4c8c;
    }
  }
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x2c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar8 = puVar5 + 2;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(undefined1 *)(puVar5 + 10) = 0;
  }
  puVar5[(uint)*(byte *)(puVar5 + 10) * 4 + 5] = param_2;
  puVar5[(*(byte *)(puVar5 + 10) + 1) * 4] = param_2;
  iVar4 = (**(code **)(*piVar1 + 4))(param_2);
  puVar8 = *(undefined4 **)(param_1[6] + iVar4 * 4);
  puVar2 = param_2;
  do {
    if (puVar8 == (undefined4 *)0x0) {
      iVar4 = FUN_004799e0(0xc);
      (**(code **)(*piVar1 + 0xc))(iVar4,puVar2,puVar5);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1[6] + (int)param_2 * 4);
      *(int *)(param_1[6] + (int)param_2 * 4) = iVar4;
      param_1[4] = param_1[4] + 1;
      param_2 = puVar2;
LAB_005c4c8c:
      puVar5[(uint)*(byte *)(puVar5 + 10) * 4 + 3] = unaff_EBX[2];
      puVar5[(*(byte *)(puVar5 + 10) + 1) * 4] = param_2;
      bVar7 = *(byte *)(puVar5 + 10);
      uVar6 = (uint)bVar7;
      if ((puVar5[uVar6] == 0) &&
         ((iVar4 = (**(code **)(*(int *)*unaff_EBX + 0x14))
                             ((int *)*unaff_EBX,puVar5 + uVar6 * 4 + 2,puVar5 + uVar6,0), iVar4 != 0
          || (bVar7 = *(byte *)(puVar5 + 10), puVar5[bVar7] == 0)))) {
        puVar5[(uint)*(byte *)(puVar5 + 10) * 4 + 5] = 0;
        return 0;
      }
      *(byte *)(puVar5 + 10) = bVar7 ^ 1;
      return puVar5[(bVar7 ^ 1) ^ 1];
    }
    cVar3 = (**(code **)(*piVar1 + 8))(puVar2,*puVar8);
    if (cVar3 != '\0') {
      (**(code **)(*piVar1 + 0x10))(puVar8);
      (**(code **)(*piVar1 + 0xc))(puVar8,unaff_EBX,puVar5);
      param_2 = unaff_EBX;
      goto LAB_005c4c8c;
    }
    puVar8 = (undefined4 *)puVar8[2];
    puVar2 = param_1;
  } while( true );
}


