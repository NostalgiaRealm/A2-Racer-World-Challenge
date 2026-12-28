
/* ==== FUN_004759f0 @ 004759f0 ==== 
 * signature: undefined FUN_004759f0(void)
 * body: 004759f0-00475ad0
 */

int * __fastcall FUN_004759f0(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int *local_4;
  
  uVar2 = *(ushort *)(*param_1 + 2);
  uVar7 = 0;
  local_4 = param_1;
  if (uVar2 != 0) {
    do {
      uVar1 = *(undefined1 *)(*param_1 + 6 + uVar7);
      iVar6 = FUN_0055460b(uVar1);
      if (iVar6 != 0) {
        cVar5 = FUN_00553961(uVar1);
        local_4 = (int *)CONCAT31(local_4._1_3_,cVar5);
        if (cVar5 == '\0') {
          puVar4 = (ushort *)*param_1;
          if (uVar7 < puVar4[1]) {
            if (1 < *puVar4) {
              *puVar4 = *puVar4 - 1;
              uVar3 = *(undefined2 *)(*param_1 + 2);
              iVar6 = FUN_004751e0(*param_1 + 6,uVar3,uVar3);
              *param_1 = iVar6;
            }
            *(short *)(*param_1 + 2) = (short)uVar7;
            *(undefined1 *)((uVar7 & 0xffff) + 6 + *param_1) = 0;
          }
        }
        else {
          puVar4 = (ushort *)*param_1;
          if (uVar7 < puVar4[1]) {
            if (1 < *puVar4) {
              *puVar4 = *puVar4 - 1;
              uVar3 = *(undefined2 *)(*param_1 + 2);
              iVar6 = FUN_004751e0(*param_1 + 6,uVar3,uVar3);
              *param_1 = iVar6;
              cVar5 = (char)local_4;
            }
            *(char *)(*param_1 + 6 + uVar7) = cVar5;
          }
          else {
            FUN_00475260(&local_4,1);
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  return param_1;
}


