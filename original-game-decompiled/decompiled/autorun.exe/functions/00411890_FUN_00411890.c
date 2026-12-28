
/* ==== FUN_00411890 @ 00411890 ==== 
 * signature: int __register FUN_00411890(char * param_1, byte * param_2)
 * body: 00411890-004118a5
 */

int FUN_00411890(char *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040cfd8(param_1,param_2);
  if (iVar1 == -1) {
    FUN_00411878();
  }
  return iVar1;
}


