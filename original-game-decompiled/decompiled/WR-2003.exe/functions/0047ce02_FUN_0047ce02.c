
/* ==== FUN_0047ce02 @ 0047ce02 ==== 
 * signature: undefined FUN_0047ce02(void)
 * body: 0047ce02-0047ce0f
 */

void __fastcall FUN_0047ce02(uint param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 in_EAX;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  int unaff_ESI;
  bool bVar5;
  char in_SF;
  char in_OF;
  undefined4 in_stack_00000010;
  undefined2 in_stack_00000018;
  
  if (in_OF != in_SF) {
    cVar2 = (char)in_EAX + -0x75;
    puVar3 = (undefined4 *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
    bVar5 = cVar2 == '\0';
    bVar1 = (byte)param_1 & 0x1f;
    puVar4 = (undefined4 *)((param_1 << bVar1 | param_1 >> 0x20 - bVar1) - 1);
    if (puVar4 == (undefined4 *)0x0 || bVar5) {
      puVar3 = (undefined4 *)((int)puVar3 + (int)puVar4);
      bVar5 = puVar4 == puVar3;
    }
    if (!bVar5) {
      do {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = *puVar4;
          param_2[1] = puVar4[1];
          param_2[2] = puVar4[2];
          param_2[3] = puVar4[3];
          unaff_EBX = in_stack_00000010;
        }
        puVar4 = puVar4 + 4;
        param_2 = param_2 + 4;
      } while (puVar4 != puVar3);
    }
    FUN_0047bb80(*(undefined4 *)(unaff_ESI + 1),(uint)*(ushort *)(unaff_ESI + 7) << 4);
    *(undefined4 *)(unaff_ESI + 1) = unaff_EBX;
    *(undefined2 *)(unaff_ESI + 7) = in_stack_00000018;
    return;
  }
  return;
}


